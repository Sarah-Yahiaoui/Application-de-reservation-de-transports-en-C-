#ifndef BUS_H
#define BUS_H
#include "Transport.h"
#include "Temps.h"

using namespace std;

class Bus : public Transport{
    private:
        Temps duree;
        int prix;
        Temps heure_du_voyage;
        int capacite;
        string destination;
      
    public:
        // les constructeurs:
        // 1. constructeur avec paramètres
        Bus();
        Bus(Temps duree, int prix, Temps heure_du_voyage, int capacite, string destination);
        // 2. constructeur par copie
        Bus(const Bus &b);
        // 3. surcharge de l'opérateur=
        Bus& operator=(const Bus &b);
        
        // redéfinition des méthodes de la classe mère, le mot clé "virtual" est facultatif
	string getDestination() override;
        void afficher() override;
};
#endif
