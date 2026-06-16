#include "CZufall.h"
using namespace std;

int CZufall::wert(int a, int b){
    return rand()%(b-a+1)+a;
}

void CZufall::initialisiere(int s){
    srand(s);
}

void CZufall::test(int a, int b, int N){
    vector<int> vec (b-a+1,0);
    for(int i = 0; i<N; i++){
     vec[wert(a,b)-a]++;
    }
    for(int i = 0; i<vec.size(); i++){
        cout<<"Zahl "<<i+a<<": "<<vec[i]<<endl;
    }
    cout<<"================================="<<endl;
}

void CZufall::test_falsch(int a, int b, int N){
    vector<int> vec (b-a+1,0);
    for(int i = 0; i<N; i++){
        initialisiere(time(NULL));
        vec[wert(a,b)-a]++;
    }
    for(int i = 0; i<vec.size(); i++){
        cout<<"Zahl "<<i+a<<": "<<vec[i]<<endl;
    }
    cout<<"================================="<<endl;
}