#pragma once

class CMyVektor{
    private:
        int dimension;
        double* data;
    public:
        CMyVektor():dimension{1}, data{new double[dimension]}{data[0] = 0;}
        CMyVektor(int dimension):dimension{dimension},data{new double[dimension]}{}
        CMyVektor(const CMyVektor& a): dimension(a.dimension){
            data = new double[dimension];
            for(int i = 0; i<dimension; i++){
                data[i] = a.data[i];
            }
        }
        ~CMyVektor(){delete[] data;}

        int getDimension();
        void resize(int);
        bool setComponent(int pos, double val);
        double getComponent(int pos); //Prüfung von Pos eigentlich nötig, keine AHnung was zurückgegeben werden soll
        double lengthVector();
        CMyVektor operator+(CMyVektor b);
        CMyVektor operator*(double lambda);
        CMyVektor operator=(const CMyVektor&b);
        CMyVektor operator-(CMyVektor b);
        double& operator[](int pos);
        void print_vec();
        void copy(CMyVektor a);
};