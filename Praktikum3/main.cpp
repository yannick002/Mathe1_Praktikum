#include <iostream>
#include <CMyVektor.h>
#include <C_DGLSolver.h>

double funcHigherOrder(CMyVektor y, double x){
    return (2*x*y[1]*y[2]+2*(y[0]*y[0])*y[1]);
}

CMyVektor funcFirstOrder(CMyVektor y, double x){
    CMyVektor result(y.getDimension());
    result[0] = 2*y[1]-x*y[0];
    result[1] = y[0]*y[1]-2*(x*x*x);
    return result;
}

int main() {

    //Aufgabe 1
    CMyVektor test(2);
    test[0] = 0;
    test[1] = 1;

    CMyVektor test2(3);
    test2[0] = 1;
    test2[1] = -1;
    test2[2] = 2;
    C_DGLSolver solver(funcFirstOrder);
    C_DGLSolver solver2(funcHigherOrder);


    //Aufgabe 2
    //double x = 0;
    //solver.ableitungen(test,x).print_vec(); //Geht natürlich nur wenn ableitungen public ist

   /* solver.euler(1,2,10,test).print_vec();
    solver.euler(1,2,100,test).print_vec();
    solver.euler(1,2,1000,test).print_vec();*/


    //Aufgabe 3 & 4
   solver.euler(0,2,100,test).print_vec(); 
    solver.heun(0,2,100,test).print_vec();
    std::cout<<std::endl;
    

    //DGL Systeme
    std::cout<<"Euler Verfahren: "<<std::endl;
    for(int i = 10; i<=10000; i*=10){
        double abweichung = 4 - (solver.euler(0,2,i,test)[0]);
        std::cout<<"Schritte: "<<i<<"  Abweichung in y1: "<<abweichung<<std::endl;
        abweichung = 5-(solver.euler(0,2,i,test)[1]);
        std::cout<<"Schritte: "<<i<<"  Abweichung in y2: "<<abweichung<<std::endl;
    }
    std::cout<<std::endl;
    std::cout<<"Heun Verfahren: "<<std::endl;
    for(int i = 10; i<=10000; i*=10){
        double abweichung = 4 - (solver.heun(0,2,i,test)[0]);
        std::cout<<"Schritte: "<<i<<"  Abweichung in y1: "<<abweichung<<std::endl;
        abweichung = 5-(solver.heun(0,2,i,test)[1]);
        std::cout<<"Schritte: "<<i<<"  Abweichung in y2: "<<abweichung<<std::endl;
    }

    std::cout<<std::endl;
    solver2.euler(1,2,100,test2).print_vec();
    solver2.heun(1,2,100,test2).print_vec();
    std::cout<<std::endl;

    //DGL Höherer Ordnung
    std::cout<<"Euler Verfahren: "<<std::endl;
    for(int i = 10; i<=10000; i*=10){
        double abweichung = 0.5 - (solver2.euler(1,2,i,test2)[0]);
        std::cout<<"Schritte: "<<i<<"  Abweichung: "<<abweichung<<std::endl;
    }
    std::cout<<std::endl;
    std::cout<<"Heun Verfahren: "<<std::endl;
    for(int i = 10; i<=10000; i*=10){
        double abweichung = 0.5 - (solver2.heun(1,2,i,test2)[0]);
        std::cout<<"Schritte: "<<i<<"  Abweichung: "<<abweichung<<std::endl;
    }


    //Heun3 mit System
    std::cout<<"Heun3 Verfahren: "<<std::endl;
    for(int i = 10; i<=10000; i*=10){
        double abweichung = 4 - (solver.heun3(0,2,i,test)[0]);
        std::cout<<"Schritte: "<<i<<"  Abweichung in y1: "<<abweichung<<std::endl;
        abweichung = 5-(solver.heun3(0,2,i,test)[1]);
        std::cout<<"Schritte: "<<i<<"  Abweichung in y2: "<<abweichung<<std::endl;
    }
    

    return 0;
}