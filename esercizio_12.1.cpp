
#include "Esperimento.h"
#include "RandomGen.h"

#include <iostream>

#include "TApplication.h"
#include "TCanvas.h"
#include "TF1.h"
#include "TH1F.h"
#include "TH2F.h"
#include "TAxis.h"
#include "TLatex.h"

using namespace std;

int main() {

    TApplication myApp("app", 0, 0);


    // con R = 0.005

    Esperimento esp1(0.005);

    TH1F * h1_0 = new TH1F("h1_0", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h1_0->StatOverflows( kTRUE );

    TH1F * h1_1 = new TH1F("h1_1", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h1_1->StatOverflows( kTRUE );

    TH1F * h1_2 = new TH1F("h1_2", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h1_2->StatOverflows( kTRUE );

    TH1F * h1_3 = new TH1F("h1_3", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h1_3->StatOverflows( kTRUE );

    for (int i=0; i<1000; i++) {

        // considerando tutti e tre gli errori

        esp1.Esegui();
        esp1.Analizza();
        h1_0->Fill( esp1.Get_eta_misurato() );

        // con solo l'errore sul tempo

        esp1.Set_sigma_posizione(0.);
        esp1.Set_sigma_raggio(0.);
        esp1.Set_sigma_tempo(0.01);

        esp1.Esegui();
        esp1.Analizza();
        h1_1->Fill( esp1.Get_eta_misurato() );

        // con solo l'errore sulla posizione

        esp1.Set_sigma_posizione(0.001);
        esp1.Set_sigma_raggio(0.);
        esp1.Set_sigma_tempo(0.);

        esp1.Esegui();
        esp1.Analizza();
        h1_2->Fill( esp1.Get_eta_misurato() );

        // con solo l'errore sul tempo

        esp1.Set_sigma_posizione(0.);
        esp1.Set_sigma_raggio(0.0001);
        esp1.Set_sigma_tempo(0.);

        esp1.Esegui();
        esp1.Analizza();
        h1_3->Fill( esp1.Get_eta_misurato() );

    }  
    
    cout << endl;
    cout << "R = 0.005" << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "Con tutti e tre gli errori: " <<"\tMean = " << h1_0->GetMean() << "\tRMS = " << h1_0->GetRMS() << endl;
    cout << "Con solo l'errore sul tempo: " <<"\tMean = " << h1_1->GetMean() << "\tRMS = " << h1_1->GetRMS() << endl;
    cout << "Con solo l'errore sulla posizione: " <<"\tMean = " << h1_2->GetMean() << "\tRMS = " << h1_2->GetRMS() << endl;
    cout << "Con solo l'errore sul raggio: " <<"\tMean = " << h1_3->GetMean() << "\tRMS = " << h1_3->GetRMS() << endl;

    cout << endl;

    TCanvas * c1 = new TCanvas("c1", "eta", 1000, 800);
    c1->cd();
    h1_0->SetTitle("Distribuzione di #eta");
    h1_0->GetXaxis()->SetTitle("#eta");
    h1_0->GetYaxis()->SetTitle("Counts");
    h1_0->Draw();



    // con R = 0.01

    Esperimento esp2(0.01);

    TH1F * h2_0 = new TH1F("h2_0", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h2_0->StatOverflows( kTRUE );

    TH1F * h2_1 = new TH1F("h2_1", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h2_1->StatOverflows( kTRUE );

    TH1F * h2_2 = new TH1F("h2_2", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h2_2->StatOverflows( kTRUE );

    TH1F * h2_3 = new TH1F("h2_3", "eta", 200, 0.83-0.15, 0.83+0.15); 
    h2_3->StatOverflows( kTRUE );

    for (int i=0; i<1000; i++) {

        // considerando tutti e tre gli errori

        esp2.Esegui();
        esp2.Analizza();
        h2_0->Fill( esp2.Get_eta_misurato() );

        // con solo l'errore sul tempo

        esp2.Set_sigma_posizione(0.);
        esp2.Set_sigma_raggio(0.);
        esp2.Set_sigma_tempo(0.01);

        esp2.Esegui();
        esp2.Analizza();
        h2_1->Fill( esp2.Get_eta_misurato() );

        // con solo l'errore sulla posizione

        esp2.Set_sigma_posizione(0.001);
        esp2.Set_sigma_raggio(0.);
        esp2.Set_sigma_tempo(0.);

        esp2.Esegui();
        esp2.Analizza();
        h2_2->Fill( esp2.Get_eta_misurato() );

        // con solo l'errore sul tempo

        esp2.Set_sigma_posizione(0.);
        esp2.Set_sigma_raggio(0.0001);
        esp2.Set_sigma_tempo(0.);

        esp2.Esegui();
        esp2.Analizza();
        h2_3->Fill( esp2.Get_eta_misurato() );

    }  
    
    cout << endl;
    cout << "R = 0.01" << endl;
    cout << "------------------------------------------------------------------------------------------------" << endl;
    cout << "Con tutti e tre gli errori: " <<"\tMean = " << h2_0->GetMean() << "\tRMS = " << h2_0->GetRMS() << endl;
    cout << "Con solo l'errore sul tempo: " <<"\tMean = " << h2_1->GetMean() << "\tRMS = " << h2_1->GetRMS() << endl;
    cout << "Con solo l'errore sulla posizione: " <<"\tMean = " << h2_2->GetMean() << "\tRMS = " << h2_2->GetRMS() << endl;
    cout << "Con solo l'errore sul raggio: " <<"\tMean = " << h2_3->GetMean() << "\tRMS = " << h2_3->GetRMS() << endl;

    cout << endl;

    TCanvas * c2 = new TCanvas("c2", "eta", 1000, 800);
    c2->cd();
    h2_0->SetTitle("Distribuzione di #eta");
    h2_0->GetXaxis()->SetTitle("#eta");
    h2_0->GetYaxis()->SetTitle("Counts");
    h2_0->Draw();


    myApp.Run();

    return 0;

}