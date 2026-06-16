#pragma once
#include <CMyVektor.h>
#include <variant>
#include <functional>

using DGLSystemFunc = CMyVektor(*)(CMyVektor,double); //Keywords einführen die das Arbeiten mit den Funktionspointern erleichtern
using DGLHigherOrderFunc = double(*)(CMyVektor,double);


class C_DGLSolver{
    private:
        std::variant<DGLSystemFunc, DGLHigherOrderFunc> dglFunction; //Darin können verscheidene Funktionspointer gespeichert werden, wodurch man nicht zwei verschiedene privat Attribute braucht
        bool DGLHoeherOrdnung;
        CMyVektor ableitungen(CMyVektor y, double x);

    public:
    C_DGLSolver(DGLSystemFunc f_DGL_System):dglFunction(f_DGL_System),DGLHoeherOrdnung(false){} //Konstruktor für Solver mit DGL System
    C_DGLSolver(DGLHigherOrderFunc f_DGL_nterOrdnung):dglFunction(f_DGL_nterOrdnung),DGLHoeherOrdnung(true){} //Konstruktor für Solver mit DGL höherer Ordnung
    CMyVektor euler(double xStart, double xEnd, int anzahlSchritte, CMyVektor y_start);
    CMyVektor heun(double xStart, double xEnd, int anzahlSchritte, CMyVektor y_start);
    CMyVektor heun3(double xStart, double xEnd, int anzahlSchritte, CMyVektor y_start);
};