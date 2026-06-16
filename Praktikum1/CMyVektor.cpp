#include "CMyVektor.h"
#include <cmath>
#include <iostream>
int CMyVektor::getDimension()
{
    return this->dimension;
}

bool CMyVektor::setComponent(int pos, double val)
{
    if (pos > dimension || pos <= 0)
    {
        return false;
    }
    this->data[pos - 1] = val;
    return true;
    
}

double CMyVektor::getComponent(int pos)
{
    return this->data[pos - 1]; // Prüfung von Pos eigentlich nötig, keine AHnung was zurückgegeben werden soll
}

double CMyVektor::lengthVector()
{
    double length = 0;
    for (int i = 0; i < dimension; i++)
    {
        length += this->data[i] * this->data[i];
    }
    return(sqrt(length));
}
CMyVektor CMyVektor::operator+(CMyVektor b){
    if(b.getDimension()!=this->dimension){
        //Hier müsste eigentlich was returnt werden falls fehlschlägt
    }
    CMyVektor c (b.getDimension());
    for(int i = 0; i<this->dimension; i++){
        double add = this->getComponent(i+1) + b.getComponent(i+1);
        c.setComponent(i+1, add);
    }
    return c;
}
CMyVektor CMyVektor::operator*(double lambda){
    CMyVektor c (this->getDimension());
    for(int i = 1; i<=this->getDimension(); i++){
        c.setComponent(i,this->getComponent(i)*lambda);
    }
    return c;
}
void CMyVektor::copy(CMyVektor a){
    for(int i = 1; i<=a.getDimension();i++){
        this->setComponent(i, a[i]);
    }
}




double& CMyVektor::operator[](int pos){
    return data[pos-1];
}

void CMyVektor::print_vec(){
    std::cout<<"(";
    for(int i = 1; i<=this->getDimension(); i++){
        std::cout<<this->getComponent(i)<<" ; ";
    }
    std::cout<<")"<<std::endl;
}
