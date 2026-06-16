#include <CZufall.h>
#include "Karte.h"
#include <algorithm>
using namespace std;
int main(){
    //Aufgabe 1
    CZufall z1;
    int a = 3;
    int b = 7;
    int N = 10000;
    int s = 42;

    std::cout<<"Alle Werte für s gleich"<<std::endl<<std::endl;
    for(int i = 0; i<4; i++){
        z1.initialisiere(s);
        z1.test(a,b,N);
    }
    std::cout<<std::endl;
    std::cout<<"Alle Werte für s unterschiedliche"<<std::endl<<std::endl;
    for(int i = 0; i<4; i++){
        z1.initialisiere(i);
        z1.test(a,b,N);
    }

    std::cout<<std::endl;
    std::cout<<"s mit time(NULL) initialisiert"<<std::endl<<std::endl;
    for(int i = 0; i<4; i++){
        z1.initialisiere(time(NULL));
        z1.test(a,b,N);
    }

    std::cout<<std::endl;
    std::cout<<"Test falsch"<<std::endl<<std::endl;
    z1.test_falsch(a,b,N);
    

    //Aufgabe 2
    int n = 100000;
    std::cout<<"Die Wahrscheinlichkeiten bei "<<n<<" Ziehung ist: "<<std::endl;
    monteCarlo(n);

    
}