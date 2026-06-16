#include <CKomplex.h>
#include <ein_ausgabe.h>
#include <fourier_transformation.h>

void abweichung(std::vector<CKomplex>, std::vector<CKomplex>, double);

int main() {

    //Aufgabe 1
    CKomplex x1(1,2);
    x1.print();
    CKomplex x2(2,-3);
    x1 = x1+x2;
    x1.print();

    //Aufgabe 2
    /*std::vector<CKomplex> test = werte_einlesen("Daten_original1.txt");
    werte_ausgeben("Daten_komprimiert1.txt",test,1.0);

    std::vector<CKomplex> test2 = werte_einlesen("Daten_original2.txt");
    werte_ausgeben("Daten_komprimiert2.txt",test2);*/

    //Aufgabe 4

    //Original Werte einlesen
    std::vector<CKomplex> einlesen1 = werte_einlesen("Daten_original1.txt");
    std::vector<CKomplex> einlesen2 = werte_einlesen("Daten_original2.txt");

    //Werte transformieren
    std::vector<CKomplex> transformiert1 = fourierTransformation(einlesen1,true);
    std::vector<CKomplex> transformiert2 = fourierTransformation(einlesen2,true);

    //Werte ausgeben mit verschiedenen Epsilons
    werte_ausgeben("Daten_komprimiert1_default.txt",transformiert1);
    werte_ausgeben("Daten_komprimiert1_1-0.txt",transformiert1,1.0);
    werte_ausgeben("Daten_komprimiert1_0-1.txt",transformiert1,0.1);
    werte_ausgeben("Daten_komprimiert1_0-01.txt",transformiert1,0.01);
    werte_ausgeben("Daten_komprimiert1_0-001.txt",transformiert1,0.001);

    
    werte_ausgeben("Daten_komprimiert2_default.txt",transformiert2);
    werte_ausgeben("Daten_komprimiert2_1-0.txt",transformiert2,1.0);
    werte_ausgeben("Daten_komprimiert2_0-1.txt",transformiert2,0.1);
    werte_ausgeben("Daten_komprimiert2_0-01.txt",transformiert2,0.01);
    werte_ausgeben("Daten_komprimiert2_0-001.txt",transformiert2,0.001);
    

    //Werte wieder zurück einlesen
    std::vector<CKomplex> einlesen1_default = werte_einlesen("Daten_komprimiert1_default.txt");
    std::vector<CKomplex> einlesen1_1_0 = werte_einlesen("Daten_komprimiert1_1-0.txt");
    std::vector<CKomplex> einlesen1_0_1 = werte_einlesen("Daten_komprimiert1_0-1.txt");
    std::vector<CKomplex> einlesen1_0_01 = werte_einlesen("Daten_komprimiert1_0-01.txt");
    std::vector<CKomplex> einlesen1_0_001 = werte_einlesen("Daten_komprimiert1_0-001.txt");

    
    std::vector<CKomplex> einlesen2_default = werte_einlesen("Daten_komprimiert2_default.txt");
    std::vector<CKomplex> einlesen2_1_0 = werte_einlesen("Daten_komprimiert2_1-0.txt");
    std::vector<CKomplex> einlesen2_0_1 = werte_einlesen("Daten_komprimiert2_0-1.txt");
    std::vector<CKomplex> einlesen2_0_01 = werte_einlesen("Daten_komprimiert2_0-01.txt");
    std::vector<CKomplex> einlesen2_0_001 = werte_einlesen("Daten_komprimiert2_0-001.txt");
    

    //Werte zurück transformieren
    std::vector<CKomplex> einlesen1_default_transformiert = fourierTransformation(einlesen1_default, false);
    std::vector<CKomplex> einlesen1_1_0_transformiert = fourierTransformation(einlesen1_1_0, false);
    std::vector<CKomplex> einlesen1_0_1_transformiert = fourierTransformation(einlesen1_0_1, false);
    std::vector<CKomplex> einlesen1_0_01_transformiert = fourierTransformation(einlesen1_0_01, false);
    std::vector<CKomplex> einlesen1_0_001_transformiert = fourierTransformation(einlesen1_0_001, false);

    
    std::vector<CKomplex> einlesen2_default_transformiert = fourierTransformation(einlesen2_default, false);
    std::vector<CKomplex> einlesen2_1_0_transformiert = fourierTransformation(einlesen2_1_0, false);
    std::vector<CKomplex> einlesen2_0_1_transformiert = fourierTransformation(einlesen2_0_1, false);
    std::vector<CKomplex> einlesen2_0_01_transformiert = fourierTransformation(einlesen2_0_01, false);
    std::vector<CKomplex> einlesen2_0_001_transformiert = fourierTransformation(einlesen2_0_001, false);
    

    //Zurücktransformierte Werte ausgeben
    werte_ausgeben("Daten_Ruecktransformiert1_default.txt",einlesen1_default_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert1_1-0.txt",einlesen1_1_0_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert1_0-1.txt",einlesen1_0_1_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert1_0-01.txt",einlesen1_0_01_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert1_0-001.txt",einlesen1_0_001_transformiert);

    werte_ausgeben("Daten_Ruecktransformiert2_default.txt",einlesen2_default_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert2_1-0.txt",einlesen2_1_0_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert2_0-1.txt",einlesen2_0_1_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert2_0-01.txt",einlesen2_0_01_transformiert);
    werte_ausgeben("Daten_Ruecktransformiert2_0-001.txt",einlesen2_0_001_transformiert);

    //Abweichung berechnen
    std::cout<<"Daten1"<<std::endl;
    abweichung(einlesen1_default_transformiert, einlesen1, -1.0);
    abweichung(einlesen1_1_0_transformiert, einlesen1, 1.0);
    abweichung(einlesen1_0_1_transformiert, einlesen1, 0.1);
    abweichung(einlesen1_0_01_transformiert, einlesen1, 0.01);
    abweichung(einlesen1_0_001_transformiert, einlesen1, 0.001);
    std::cout<<std::endl;

    std::cout<<"Daten2"<<std::endl;
    abweichung(einlesen2_default_transformiert, einlesen2, -1.0);
    abweichung(einlesen2_1_0_transformiert, einlesen2, 1.0);
    abweichung(einlesen2_0_1_transformiert, einlesen2, 0.1);
    abweichung(einlesen2_0_01_transformiert, einlesen2, 0.01);
    abweichung(einlesen2_0_001_transformiert, einlesen2, 0.001);



    //Aufgabe 5
    /*std::vector<int> epsilons = {10,30,100,300,1000};
    std::vector<CKomplex> png_einlese = werte_einlesen("SandDunes.txt");
    std::vector<CKomplex> png_transformieren = fourierTransformation(png_einlese,true);
    for(int i = 0; i<epsilons.size(); i++){
        werte_ausgeben("SandDunes"+std::to_string(epsilons[i])+".txt",png_transformieren,epsilons[i]);
    }
    std::vector<CKomplex> sandDunes10 = werte_einlesen("SandDunes10.txt");
    std::vector<CKomplex> sandDunes30 = werte_einlesen("SandDunes30.txt");
    std::vector<CKomplex> sandDunes100 = werte_einlesen("SandDunes100.txt");
    std::vector<CKomplex> sandDunes300 = werte_einlesen("SandDunes300.txt");
    std::vector<CKomplex> sandDunes1000 = werte_einlesen("SandDunes1000.txt");

    std::vector<CKomplex> sandDunes10_transfomiert = fourierTransformation(sandDunes10,false);
    std::vector<CKomplex> sandDunes30_transfomiert = fourierTransformation(sandDunes30,false);
    std::vector<CKomplex> sandDunes100_transfomiert = fourierTransformation(sandDunes100,false);
    std::vector<CKomplex> sandDunes300_transfomiert = fourierTransformation(sandDunes300,false);
    std::vector<CKomplex> sandDunes1000_transfomiert = fourierTransformation(sandDunes1000,false);

    werte_ausgeben("SandDunes10_transformiert.txt", sandDunes10_transfomiert);
    werte_ausgeben("SandDunes30_transformiert.txt", sandDunes30_transfomiert);
    werte_ausgeben("SandDunes100_transformiert.txt", sandDunes100_transfomiert);
    werte_ausgeben("SandDunes300_transformiert.txt", sandDunes300_transfomiert);
    werte_ausgeben("SandDunes1000_transformiert.txt", sandDunes1000_transfomiert);*/

   // std::vector<CKomplex> sandDunes = werte_einlesen("SandDunes.txt");
    //std::vector<CKomplex> sandDunes_transformiert = fourierTransformation(sandDunes,true);
    //werte_ausgeben("SandDunes_transfomiert.txt", sandDunes_transformiert);

    return 0;
}


void abweichung(std::vector<CKomplex> back_transformed, std::vector<CKomplex> original_values, double epsilon){
    double maxAbweichung = 0.0;
    for(int i = 0; i<original_values.size(); i++){
        double abweichung = (original_values[i]-back_transformed[i]).abs();
        if(abweichung>maxAbweichung){
            maxAbweichung = abweichung;
        }
    }
    std::cout<<"Die Abweichung bei epsilon = "<<epsilon<<" beträgt ca: "<<maxAbweichung<<std::endl;
}
