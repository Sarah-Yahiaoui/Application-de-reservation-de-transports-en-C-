#ifndef TRAIN_H
#define TRAIN_H
#include "Transport.h"
#include "Temps.h"

using namespace std;

class Train : public Transport{
    private:
        Temps duree;
        int prix;
        Temps heure_du_voyage;
        int capacite;
        string destination;
      
    public:
        // les constructeurs:
        // 1. constructeur avec paramètres
        Train(Temps duree, int prix, Temps heure_du_voyage, int capacite, string destination);
        // 2. constructeur par copie
        Train(const Train &b);
        // 3. surcharge de l'opérateur=
        Train& operator=(const Train &b);
        
        // méthodes virtuelles pures de la classe mère
	string getDestination();
        void afficher();
};
#endif
