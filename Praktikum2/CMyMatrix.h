#include "CMyVektor.h"
#pragma once



class CMyMatrix
{
private: 
    int columns; //Was nach rechts geht
    int rows;    // Was nach unten geht
    CMyVektor *values; //Doppelter Pointer um Vektoren in Vektoren zu speichern

public:
    CMyMatrix(int rows, int columns) : columns{columns}, rows{rows}
    {
        values = new CMyVektor[rows];
        for (int i = 0; i < rows; i++)
        {
            values[i].resize(columns); //Es werden pro Zeile ein Vektor hinzugefügt, also die liegen quasi quer
        }
    }
    ~CMyMatrix(){
        delete[] values; //Dann die anderen Vektoren löschen
    }

    /*void setComponent(int, int, double);
    double getComponent(int, int);*/
    CMyMatrix invers();
    void printMatrix();
    void copyMatrix(CMyMatrix);
    CMyVektor operator*(CMyVektor);
    double &operator()(int,int);
};
    CMyMatrix jacobi(CMyVektor, CMyVektor(*funktion)(CMyVektor));
    CMyVektor newtonverfahren(CMyVektor, CMyVektor(*funktion)(CMyVektor));