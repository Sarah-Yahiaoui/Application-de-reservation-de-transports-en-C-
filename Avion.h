#ifndef AVION_H
#define AVION_H
#include "Transport.h"
#include "Temps.h"

using namespace std;

class Avion : public Transport{
    private:
        Temps duree;
        int prix;
        Temps heure_du_voyage;
        int capacite;
        string destination;
      
    public:
        // les constructeurs:
        // 1. constructeur avec paramètres
        Avion(Temps duree, int prix, Temps heure_du_voyage, int capacite, string destination);
        // 2. constructeur par copie
        Avion(const Avion &b);
        
        // 3. surcharge de l'opérateur=
        Avion& operator=(const Avion &b);
        
        // méthodes virtuelles pures de la classe mère
	string getDestination();
        void afficher();
};
#endif
