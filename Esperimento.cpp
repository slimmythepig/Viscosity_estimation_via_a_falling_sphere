
#include "Esperimento.h"

Esperimento::Esperimento(double R) :
    m_rGen(time(nullptr)),
    m_sigma_tempo(0.01),
    m_sigma_posizione(0.001),
    m_sigma_raggio(0.0001),
    m_rho0(1250), 
    m_rho(2700) 
{
    m_z_input = 0.4;
    m_R_input = R;
    m_eta_input = 0.83; 
    m_vL_input = 2. * m_R_input*m_R_input * (m_rho-m_rho0) * 9.81 / ( 9. * m_eta_input );
    m_t_input = m_z_input / m_vL_input;
}

void Esperimento::Esegui() {
    m_t_misurato = m_rGen.GaussBM(m_t_input, m_sigma_tempo);
    m_z_misurato = m_rGen.GaussBM(m_z_input, m_sigma_posizione);
    m_R_misurato = m_rGen.GaussBM(m_R_input, m_sigma_raggio);
}

void Esperimento::Analizza() {
    m_vL_misurato = m_z_misurato / m_t_misurato;
    m_eta_misurato = 2. * m_R_misurato*m_R_misurato * (m_rho-m_rho0) * 9.81 / ( 9. * m_vL_misurato );
}