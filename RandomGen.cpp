
#include "RandomGen.h"

double RandomGen::Rand() {
    m_seed = ( m_a*m_seed + m_c ) % m_m;
    return (double)m_seed/(double)m_m;
}

double RandomGen::Unif(double xmin, double xmax) {
    return xmin+(xmax-xmin)*Rand();
}

double RandomGen::Exp(double mean) {
    return -mean*log(1-Rand());
}

double RandomGen::GaussBM(double mean, double sigma) {
    double s = Rand();
    double t = Rand();
    return mean + sigma * sqrt( -2.*log(1.-s) ) * cos( 2.*M_PI*t );
}

double RandomGen::GaussAR(double mean, double sigma) {

    // estremi del dominio
    double a = mean - 5.*sigma;
    double b = mean + 5.*sigma;

    // massimo della gaussiana
    double max = 1./(sigma*sqrt(2.*M_PI));

    // generazione di due numeri casuali
    double s = Rand();
    double t = Rand();

    double x = a + (b-a)*s;
    double y = max * t;
    double f = max * exp(-0.5*pow((x-mean)/sigma, 2)); // Gaussiana

    // se y<f lo ritorno altrimenti provo un altro numero
    while ( y>=f ) {

        s = Rand();
        t = Rand();

        x = a + (b-a)*s;
        y = max * t;

        f = max * exp(-0.5*pow((x-mean)/sigma, 2));

    }
    return x;

}
