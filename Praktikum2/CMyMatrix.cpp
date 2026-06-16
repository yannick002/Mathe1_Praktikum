#include "CMyMatrix.h"
#include <stdexcept>
#include <iostream>
#include <iomanip>

/*void CMyMatrix::setComponent(int row, int column, double value ){
    this->values[row]->setComponent(column+1, value);
}
double CMyMatrix::getComponent(int row, int column){
    return values[row]->getComponent(column+1);
}*/


CMyMatrix CMyMatrix::invers(){
    if(this->columns !=2 || this->rows!=2){
        throw std::invalid_argument("Matrix is not 2x2.");
    }
    double det = values[0][0]*values[1][1] - values[1][0]*values[0][1]; //Determinante berechnen um schnell Inverse zu berechnen
    if(det==0){
        throw std::invalid_argument("Determinant is zero."); //Wenn Determinante 0 ist dann kann man ja keine Inverse bilden
    }
    double invDet = 1./det;
    CMyMatrix matInvers(2,2);
    matInvers(0,0) = values[1][1]*invDet;
    matInvers(0,1) = -values[0][1]*invDet;
    matInvers(1,0) = -values[1][0]*invDet;
    matInvers(1,1) = values[0][0]*invDet;
    return matInvers;
}

void CMyMatrix::printMatrix(){
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            std::cout << std::setw(5) << values[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

void CMyMatrix::copyMatrix(CMyMatrix m){
    if(m.rows != this->rows || m.columns != this->columns){
        throw std::invalid_argument("Dimensionen der Matrizen nicht gleich.");
    }
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            values[i][j] = m(i,j);
        }
    }
}

CMyVektor CMyMatrix::operator*(CMyVektor x){
    CMyVektor res(this->rows);
    if(this->columns!=x.getDimension()){
        throw std::invalid_argument("Columns of Matrix and Dimension of Vector are not the same.");
    }
    double tmp;
    for(int i = 0; i<rows; i++){ 
        tmp = 0.0;
        for(int j = 0; j<columns; j++){
            
            tmp += values[i][j]*x[j];
        }
        res[i] = tmp;
    }
    return res;
}

CMyMatrix jacobi(CMyVektor x, CMyVektor(*funktion)(CMyVektor)){
    const double h = 1e-4;
    const double h_inverted = 1./h;
    CMyVektor x_h(x);
    CMyVektor resultsFunction(funktion(x));
    int row = resultsFunction.getDimension(); //Anzahl Zeilen muss die Dimension der Lösung sein, also die Anzahl der Funktionen
    int column = x.getDimension(); //Anzahl Spalten sind die Anzahl an Variablen
    CMyMatrix ret(row, column);
    for(int i = 0; i<column; i++){ //Zu jeder Variable muss jede Funktion einmal ausgeführt werden, deswegen for loop mit Spalten erst und dann Zeilen
        x_h[i]+=h;
        CMyVektor resultsFunction_h(funktion(x_h));
        for(int j = 0; j<row; j++){
            ret(j,i) = (resultsFunction_h[j]-resultsFunction[j])*h_inverted;
        }
        x_h[i] = x[i]; //Wert wieder zurücksetzen
    }
    return ret;
}


CMyVektor newtonverfahren(CMyVektor x, CMyVektor(*funktion)(CMyVektor)){
    int stepCounter = 0;
    while(stepCounter<50){
        CMyVektor resultFunction(funktion(x));
        if(resultFunction.lengthVector()<1e-5){ //Wernn der Vektor die gewünschte Länge hat, also wir nah genug an der Nullstelle sind
            std::cout<<"Länge des Vektor ist < 10^-5."<<std::endl;
            return x;
        }
        std::cout<<"Schritt "<<stepCounter<<std::endl;
        std::cout<<"x = ";
        x.print_vec();
        std::cout<<"f(x) = ";
        resultFunction.print_vec();
        CMyMatrix jacobiMatrix(2,2);
        jacobiMatrix.copyMatrix(jacobi(x,funktion)); //Hier wird die Jacobi Matrix berechnet
        std::cout<<"f'(x) = "<<std::endl;
        jacobiMatrix.printMatrix();
        jacobiMatrix.copyMatrix(jacobiMatrix.invers()); //Inverse Matrix in Jacobi Matrix kopieren, ab hier ist es die Inverse aber ich wollte den Namen nicht ändern
        std::cout<<"f'(x)^-1 = "<<std::endl;
        jacobiMatrix.printMatrix();
        CMyVektor tmp(jacobiMatrix*resultFunction); //Matrix Vektor Multiplikation
        std::cout<<"dx = ";
        tmp.print_vec();
        x = ((jacobiMatrix*resultFunction)*(-1))+x; //Berechnung von neuem x, hier wurde = Operator überschrieben
        std::cout<<"||f(x)|| = "<<resultFunction.lengthVector()<<std::endl;
        stepCounter++;
        std::cout<<std::endl;
        std::cout<<std::endl;
    }
    std::cout<<"50 Schritte wurden durchgeführt."<<std::endl; //Wenn 50 Schritte durchgeführt wurden
    return x;
}

double& CMyMatrix::operator()(int row, int column){
    return values[row][column];
}