#include <iostream>
#include "CMyVektor.h"
#include "gradient.h"
#include "gradientenverfahren.h"

double square_function(CMyVektor v){
    double x = pow(v[1],2);
    double y = pow(v[2],3);
    double z = pow(v[3],4);
    return (x*y*z);
}

double f(CMyVektor v){
    return sin(v[1]*v[2])+sin(v[1])+cos(v[2]);
}

double g(CMyVektor v){
    return -(2*pow(v[1],2)-2*v[1]*v[2]+pow(v[2],2)+pow(v[3],2)-2*v[1]-4*v[3]);
}


int main() {

    //Aufgabe1
    /*std::cout<<a[2]<<std::endl;


    std::cout<<a[2]<<std::endl;
    std::cout<<a[2]<<std::endl;

    

    std::cout<<b[2]<<std::endl;
    std::cout<<b[2]<<std::endl;
    std::cout<<b[2]<<std::endl;

    CMyVektor c(3);
    c = a+b;
    std::cout<<c[2]<<std::endl;
    std::cout<<c[2]<<std::endl;
    std::cout<<c[2]<<std::endl;*/
    //Aufgabe 2
    /*CMyVektor a(3);
    a.setComponent(1, 2);
    a.setComponent(2, 1);
    a.setComponent(3,-1);

    a.print_vec(a);

    CMyVektor b(3);

    std::cout<<"Das Ergebnis f(a): "<<square_function(a)<<std::endl;
    a[1]+=0.1;
    std::cout<<"Das Ergebnis f(a1+0.1): "<<square_function(a)<<std::endl;
    a[1]=2;
    a[2]+=0.1;
    std::cout<<"Das Ergebnis f(a2+0.1): "<<square_function(a)<<std::endl;
    a[2] = 1;
    a[3]+=0.1;
    std::cout<<"Das Ergebnis f(a3+0.1): "<<square_function(a)<<std::endl;
    a[3] = -1;


     
    b = gradient(a, square_function);
    
    std::cout<<b[1]<< " , "<<b[2]<<" , "<<b[3]<<std::endl; */
    //Aufgabe 3

    std::cout<<1+pow(10,100)-pow(10,100);
    std::cout<<1/10;
    CMyVektor startValueF(2);
    startValueF[1] = 0.2;
    startValueF[2] = -2.1;

    CMyVektor startValueG(3);
    startValueG[1] = 0;
    startValueG[2] = 0;
    startValueG[3] = 0;

    CMyVektor maxValueF = maximizeFunction(startValueF, f);
    maxValueF.print_vec();
    //CMyVektor maxValueG = maximizeFunction(startValueG, g, 1, 0.1);
    std::cout<<"⛵️🐟🐟🐟🐟🐟🐟🐟🐟🐟⛵️"<<std::endl;

    
    return 0;
}