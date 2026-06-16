#include "Karte.h"
#include <iostream>

Karte::Karte(int z, int f):zahl{z},farbe{f}{}

Karte::Karte(){};

std::vector<Karte> initDeck(){
    int counter = 0;
    std::vector<Karte> deck(52);
    for(int i = 0; i<13; i++){
        for(int j = 0; j<4; j++){
            deck[counter].setFarbe(j);
            deck[counter].setZahl(i);
            counter++;
        }
    }
    return deck;
}

bool isPair(Karte a, Karte b){
    if(a.getZahl() == b.getZahl()){
        return true;
    }
    return false;
}

void shuffleDeck(std::vector<Karte>& deck){

    for(int i = deck.size()-1; i>0; --i){
        int j = rand()%(i+1);

        Karte tmp = deck[i];
        deck[i] = deck[j];
        deck[j] = tmp; 
    }
}
void sortHand(std::vector<Karte>& hand) {
	for (int i = 1; i < hand.size(); i++) {
		Karte key = hand[i];
		int j = i - 1;

		while (j >= 0 && hand[j].getZahl() > key.getZahl()) {
			hand[j + 1] = hand[j];
			j--;
		}
		hand[j + 1] = key;
	}
}

void monteCarlo(int N){
    int paareCounter = 0;
    int drillingCounter = 0;
    int vierlingCounter = 0;
    int zweipaarBekommenCounter = 0;
    int drillingBekommenCounter = 0;
    int vierlingBekommenCounter = 0;
    int amountOfCards = 7;
    std::vector<Karte> deck = initDeck();
    std::srand(time(NULL));
    for (int j = 0; j < N; j++)
    {
        shuffleDeck(deck);
        std::vector<Karte> hand(amountOfCards);
        for (int i = 0; i < amountOfCards; i++)
        {
            hand[i] = deck[i];
        }
        sortHand(hand);
        int index = 0;
        while (index < amountOfCards)
        {
            
            if (index + 3 < amountOfCards && isPair(hand[index], hand[index + 3]))
            {
                vierlingCounter++;
                index+=4;
            }
            else if (index + 2 < amountOfCards &&isPair(hand[index], hand[index + 2]))
            {
                drillingCounter++;
                index += 3;
            }
            else if (index + 1 < amountOfCards &&isPair(hand[index], hand[index + 1]))
            {
                paareCounter++;
                index += 2;
            }
            else
            {
                index++;
            }
        }
        if(paareCounter>=2){
            zweipaarBekommenCounter++;
        }
        if(drillingCounter>=1){
            drillingBekommenCounter++;
        }
        if(vierlingCounter>=1){
            vierlingBekommenCounter++;
        }
        paareCounter = 0;
        drillingCounter = 0;
        vierlingCounter = 0;
    }
    
    

    std::cout<<"Paar: "<<100.*zweipaarBekommenCounter/N<<"%"<<std::endl;
    std::cout<<"Drilling: "<<100.*drillingBekommenCounter/N<<"%"<<std::endl;
    std::cout<<"Vierling: "<<100.*vierlingBekommenCounter/N<<"%"<<std::endl;
    
}