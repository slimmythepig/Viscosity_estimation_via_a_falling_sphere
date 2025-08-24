#ifndef __RandomGen_h__
#define __RandomGen_h__

#include <cmath>

using namespace std;

class RandomGen {

    public:

        RandomGen(unsigned int n) {
            m_seed = n;
            m_a = 1664525;
            m_c = 1013904223;
            m_m = 1<<31; // 1 shiftato di 31 bit è uguale a 2^31
        }

        void SetA(unsigned int a) { m_a = a; };
        void SetC(unsigned int c) { m_c = c; };
        void SetM(unsigned int m) { m_m = m; };

        double GetSeed() { return m_seed; };

        double Rand();
        double Unif(double xmin, double xmax);
        double Exp(double mean);
        double GaussBM(double mean, double sigma);
        double GaussAR(double mean, double sigma);


    private:

        unsigned int m_a, m_c, m_m;
        unsigned int m_seed;

};


#endif // __RandomGen_h__