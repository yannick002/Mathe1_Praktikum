#pragma once
#include <iostream>
#include <math.h>


class CKomplex{
    private:
        double realTeil;
        double imaginaerTeil;

    public:
    CKomplex(){}
    CKomplex(double a, double b):realTeil(a), imaginaerTeil(b){}
    CKomplex(double phi);
    double re(){
        return realTeil;
    }
    double im(){
        return imaginaerTeil;
    }
    void print();
    CKomplex operator+(CKomplex b);
    CKomplex operator-(CKomplex b);
    CKomplex operator*(CKomplex b);
    CKomplex operator*(double b);
    double abs();
};
