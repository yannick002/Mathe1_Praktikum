#include <CKomplex.h>


CKomplex::CKomplex(double phi){
    this->realTeil = cos(phi);
    this->imaginaerTeil = sin(phi);
}

double CKomplex::abs(){
    return sqrt(re()*re()+im()*im());
}

CKomplex CKomplex::operator+(CKomplex b){
    CKomplex ergebnis(0,0);
    ergebnis.realTeil = this->realTeil + b.re();
    ergebnis.imaginaerTeil = this->imaginaerTeil +b.im();
    return ergebnis;
}
CKomplex CKomplex::operator-(CKomplex b){
    CKomplex ergebnis(0,0);
    ergebnis.realTeil = this->realTeil - b.re();
    ergebnis.imaginaerTeil = this->imaginaerTeil -b.im();
    return ergebnis;
}


CKomplex CKomplex::operator*(CKomplex b){
    CKomplex ergebnis(0,0);
    ergebnis.realTeil = this->realTeil*b.realTeil+((-1)*this->imaginaerTeil*b.imaginaerTeil);
    ergebnis.imaginaerTeil = this->realTeil*b.imaginaerTeil +this->imaginaerTeil*b.realTeil;
    return ergebnis;
}

CKomplex CKomplex::operator*(double b){
    CKomplex ergebnis(0,0);
    ergebnis.realTeil = this->realTeil *b;
    ergebnis.imaginaerTeil = this->imaginaerTeil*b;
    return ergebnis;
}

void CKomplex::print(){
    if(imaginaerTeil>=0){
        std::cout<<realTeil<<"+"<<imaginaerTeil<<"j"<<std::endl;
    }else{
        std::cout<<realTeil<<imaginaerTeil<<"j"<<std::endl;
    }
}

