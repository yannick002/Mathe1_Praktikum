#include "CMyVektor.h"
#include <cmath>
#include <iostream>
int CMyVektor::getDimension()
{
    return this->dimension;
}

bool CMyVektor::setComponent(int pos, double val)
{
    if (pos >= dimension || pos < 0)
    {
        return false;
    }
    this->data[pos] = val;
    return true;
    
}

double CMyVektor::getComponent(int pos)
{
    return this->data[pos]; // Prüfung von Pos eigentlich nötig, keine AHnung was zurückgegeben werden soll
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
        double add = this->getComponent(i) + b.getComponent(i);
        c.setComponent(i, add);
    }
    return c;
}
CMyVektor CMyVektor::operator*(double lambda){
    CMyVektor c (this->getDimension());
    for(int i = 0; i<this->getDimension(); i++){
        c.setComponent(i,this->getComponent(i)*lambda);
    }
    return c;
}

CMyVektor CMyVektor::operator=(const CMyVektor& b){
    if (this != &b) {
        delete[] data; //Erst die alten Daten löschen
        dimension = b.dimension; 
        data = new double[dimension]; //Neue Daten anlegen mit neuer Dimension
        for(int i = 0; i < dimension; i++){
            data[i] = b.data[i]; //Daten kopieren
        }
    }
    return *this;
}

CMyVektor CMyVektor::operator-(CMyVektor b){
    if (this->dimension != b.dimension) {
        throw std::invalid_argument("Vectors must have the same dimension for subtraction.");
    }
    CMyVektor result(this->dimension);
    for(int i = 0; i < dimension; i++){
        result.data[i] = this->data[i] - b.data[i];
    }
    return result;
}

void CMyVektor::copy(CMyVektor a){
    for(int i = 0; i<a.getDimension();i++){
        this->setComponent(i, a[i]);
    }
}




double& CMyVektor::operator[](int pos){
    return data[pos];
}

void CMyVektor::print_vec(){
    std::cout<<"(";
    for(int i = 0; i<this->getDimension(); i++){
        if(i == this->getDimension()-1){
            std::cout<<this->getComponent(i);
        }else{
            std::cout<<this->getComponent(i)<<"; ";
        }
    }
    std::cout<<")"<<std::endl;
}

void CMyVektor::resize(int newDimension){
    delete[] data;
    this->dimension = newDimension;
    data = new double[dimension];

}
