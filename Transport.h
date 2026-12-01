#ifndef TRANSPORT_H
#define TRANSPORT_H
#include "Temps.h"
//#include <iostram> 
using namespace std;


class Transport
{
    protected:
        
      // attributs dont on n'aura pas besoin dans le constructeur des classes filles
      int *passagers; 
      int nbPassagers;
      string type_de_transport;
      
    public:
      Transport();
      // pas besoin de constructeur avec ou sans paramètres dans une classe abstraite
      // constructeur par copie et surcharge de l'opérateur= pour être appelés explicitement lors de la définition dans la classe fille
      Transport(const Transport &t);
      Transport& operator=(const Transport &t);
      
      // méthode de la classe mère
      string getTransportType(); 
      // des méthodes virtuelles pures
      virtual string getDestination()=0;
      virtual void afficher() = 0; 
      
      // déstructeur
      virtual ~Transport();
      
};
#endif
