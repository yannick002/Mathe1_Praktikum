#pragma once
#include <vector>
#include <time.h>
class Karte{
    private:
    int zahl = -1;
    int farbe = -1; //0 = kreuz, 1 = pik, 2 = karo, 3 = herz

    public:
    Karte(int z, int f);
    Karte();
    int getZahl(){return zahl;}
    int getFarbe(){return farbe;}
    void setZahl(int z){zahl = z;}
    void setFarbe(int f){farbe = f;}
    
};

std::vector<Karte> initDeck();
bool isPair(Karte, Karte);
void shuffleDeck(std::vector<Karte>& deck);
void sortHand(std::vector<Karte>& hand);
void monteCarlo(int N);