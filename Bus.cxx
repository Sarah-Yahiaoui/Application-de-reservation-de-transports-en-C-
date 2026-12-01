#include "Bus.h"

Bus::Bus(Temps duree, int prix, Temps heure_du_voyage, int capacite, string destination):duree(duree),prix(prix),heure_du_voyage(heure_du_voyage),destination(destination)
{
    type_de_transport="Bus";
    nbPassagers = 0;
    if (capacite > 0) {
        this->capacite = capacite;
        passagers = new int[capacite];
    } else {
        this->capacite = 0;
	passagers = NULL;
    }
}

Bus::Bus(const Bus &b):Transport(b) // appel explicite au constructeur par copie de la classe mère
{

    //cout<<"Constructeur par copie de Bus"<<endl;
    duree=b.duree;
    prix=b.prix;
    heure_du_voyage=b.heure_du_voyage;
    capacite=b.capacite;
    destination=b.destination;
    capacite=b.capacite;
    
    // attributs de la classe mere, gere depuis le constructeur par copie défini dans la classe mère
    // nbPassagers=b.nbPassagers;
    // passagers = b->passagers;
}

Bus& Bus::operator=(const Bus &b)
{
    cout<<"operator= surcharge called for bus"<<endl;
    if (this!=&b)
    {
        // appel explicite au surcharge de l'opérateur de la classe mère
        Transport::operator=(b);
        
        // le reste des attributs dans la classe fille
        duree=b.duree;
        prix=b.prix;
        heure_du_voyage=b.heure_du_voyage;
        capacite=b.capacite;
        destination=b.destination;
        capacite=b.capacite;
    }
    return *this;
}

string Bus::getDestination()
{
    return destination;
}

void Bus::afficher()
{
    cout<<"Il reste :" << capacite-nbPassagers<<endl;
    cout<<"Bus"<<endl;
    cout<<"Destination : "<<destination;
    cout<<" | à ";
    heure_du_voyage.afficher();
    cout<<"Au prix de : "<<prix<<endl;
    cout<<"Pour une durée de : "<<endl;
    duree.afficher();
    
}


