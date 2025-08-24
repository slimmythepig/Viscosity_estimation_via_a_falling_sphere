#ifndef __Esperimento_h__
#define __Esperimento_h__

#include <cmath>
#include <iostream>

#include "RandomGen.h"

using namespace std;


class Esperimento {

    public:

        Esperimento(double R);
        ~Esperimento() {;};

        void Esegui();
        void Analizza();

        double Get_t_input() { return m_t_input; };
        double Get_t_misurato() { return m_t_misurato; };

        double Get_z_input() { return m_z_input; };
        double Get_z_misurato() { return m_z_misurato; };

        double Get_R_input() { return m_R_input; };
        double Get_R_misurato() { return m_R_misurato; };

        double Get_vL_input() { return m_vL_input; };
        double Get_vL_misurato() { return m_vL_misurato; };

        double Get_eta_input() { return m_eta_input; };
        double Get_eta_misurato() { return m_eta_misurato; };

        void Set_sigma_tempo(double a) { m_sigma_tempo = a; };
        void Set_sigma_posizione(double a) { m_sigma_posizione = a; }; 
        void Set_sigma_raggio(double a) { m_sigma_raggio = a; };

    private:

        RandomGen m_rGen;

        double m_sigma_tempo, m_sigma_posizione, m_sigma_raggio;
        double m_rho0, m_rho;

        double m_t_input, m_t_misurato;
        double m_z_input, m_z_misurato;
        double m_R_input, m_R_misurato; 
        double m_vL_input, m_vL_misurato;
        double m_eta_input, m_eta_misurato; 
        
};

#endif //__Esperimento_h__