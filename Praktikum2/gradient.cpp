#include "CMyVektor.h"
#include <iostream>

CMyVektor gradient(CMyVektor x, double(*function)(CMyVektor x)){
    CMyVektor grad(x.getDimension());
    const double h = 1e-8;
    const double h_inverted = 1./h;
    double func = function(x);
    CMyVektor deriv(x);
    for(int i = 1; i<=x.getDimension(); i++){ 
        deriv[i] +=h;
        double func_with_h = function(deriv);
        grad[i] = (func_with_h-func)*h_inverted;
        deriv[i] = x[i];
    }
    return grad;

}