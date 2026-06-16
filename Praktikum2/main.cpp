#include <iostream>
#include "CMyVektor.h"
#include "CMyMatrix.h"

CMyVektor funktion(CMyVektor x){
    CMyVektor ret(3);
    ret[0] = x[0]*x[1]*exp(x[2]);
    ret[1] = x[1]*x[2]*x[3];
    ret[2] = x[3];
    return ret;
}

CMyVektor funktion3(CMyVektor x){
    CMyVektor ret(2);
    ret[0] = (x[0]*x[0]*x[0])*(x[1]*x[1]*x[1])-(2*x[1]);
    ret[1] = x[0]-2;
    return ret;
}



int main()
{

    //Aufgabe 1
    /*CMyVektor c(2);
    c[1] = 3;
    c[2] = 2;

    int col = 2;
    int row = 2;
    CMyMatrix m(row, col);
    CMyMatrix inv(row, col);
    m(0,0) = 1.1;
    m(0,1) = 2.6;
    m(1,0) = 9.54;
    m(1,1) = 348;
    m.printMatrix();
    inv.copyMatrix(m.invers());
    inv.printMatrix();*/

    //Aufgabe 2
    /*CMyVektor x(4);
    x[0] = 1;
    x[1] = 2;
    x[2] = 0;
    x[3] = 3;
    x.print_vec();
    CMyMatrix jacobiMatrix(3,4);
    jacobiMatrix.copyMatrix(jacobi(x,funktion));
    jacobiMatrix.printMatrix();*/

    //Aufgabe 3 
    CMyVektor x(2);
    x[0] = 1;
    x[1] = 1;

    CMyMatrix m(2,2);
    x = newtonverfahren(x, funktion3);
    x.print_vec();
    return 0;


}