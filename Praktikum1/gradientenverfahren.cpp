#include "CMyVektor.h"
#include "gradient.h"
#include "gradientenverfahren.h"
#include <cmath>
#include <iostream>

CMyVektor maximizeFunction(CMyVektor x, double (*function)(CMyVektor x),int step_count, double lambda){
    std::cout<<"Schritt "<<step_count<<": "<<std::endl;
    std::cout<<"x = ";
    x.print_vec();
    std::cout<<"f(x) = "<<function(x)<<std::endl;
    CMyVektor x_grad = gradient(x, function);
    std::cout<<"grad f(x) = ";
    x_grad.print_vec();
    std::cout<<"||grad f(x)|| = "<<x_grad.lengthVector()<<std::endl;
    std::cout<<""<<std::endl;
    if(step_count >=25||(x_grad.lengthVector()<pow(10,-5))){
        return x;
    }

    CMyVektor x_test = x + (x_grad*lambda);

    while(function(x)>= function(x_test)){
        lambda = lambda*0.5;
        x_test.copy(x+(x_grad*lambda));
    }
    CMyVektor x_neu = x_test;
    std::cout<<"x_neu = ";
    x_neu.print_vec();
    std::cout<<"f(x_neu) = "<<function(x_neu)<<std::endl;
    std::cout<<""<<std::endl;

    lambda = lambda *2;
    std::cout<<"Test mit neuer Schrittweite: (lambda = " <<lambda<<")"<<std::endl;
    CMyVektor x_biggerlambda = x+(x_grad*lambda);
    if(function(x_biggerlambda)>=function(x_neu)){
        std::cout<<"Doppelte Schrittweite"<<std::endl;
        x_neu.copy(x_biggerlambda);
    }else{
        std::cout<<"Behalte alte Schrittweite"<<std::endl;
        lambda = lambda*0.5;
    }
    std::cout<<""<<std::endl;



    
    CMyVektor r=maximizeFunction(x_neu, function, step_count+1, lambda);

    return r;
}
