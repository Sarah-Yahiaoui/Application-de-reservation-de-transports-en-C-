#include "Avion.h"

Avion::Avion(Temps duree, int prix, Temps heure_du_voyage, int capacite, string destination):duree(duree),prix(prix),heure_du_voyage(heure_du_voyage),destination(destination)
{
    type_de_transport="Avion";
    nbPassagers = 0;
    if (capacite > 0) {
        this->capacite = capacite;
        passagers = new int[capacite];
    } else {
        this->capacite = 0;
	passagers = NULL;
    }
}

Avion::Avion(const Avion &a):Transport(a) // appel explicite au constructeur par copie de la classe mère
{

    cout<<"Constructeur par copie de Avion"<<endl;
    duree=a.duree;
    prix=a.prix;
    heure_du_voyage=a.heure_du_voyage;
    capacite=a.capacite;
    destination=a.destination;
    capacite=a.capacite;
    
    // attributs de la classe mere, gere depuis le constructeur par copie défini dans la classe mère
    // nbPassagers=b.nbPassagers;
    // passagers = b->passagers;
}

Avion& Avion::operator=(const Avion &a)
{
    cout<<"operator= surcharge called for bus"<<endl;
    if (this!=&a)
    {
        // appel explicite au surcharge de l'opérateur de la classe mère
        Transport::operator=(a);
        
        // le reste des attributs dans la classe fille
        duree=a.duree;
        prix=a.prix;
        heure_du_voyage=a.heure_du_voyage;
        capacite=a.capacite;
        destination=a.destination;
        capacite=a.capacite;
    }
    return *this;
}

string Avion::getDestination()
{
    return destination;
}

void Avion::afficher()
{
    cout<<"Il reste :" << capacite-nbPassagers<<endl;
    cout<<"Avion"<<endl;
    cout<<"Destination : "<<destination;
    cout<<" | à ";
    heure_du_voyage.afficher();
    cout<<"Au prix de : "<<prix<<endl;
    cout<<"Pour une durée de : "<<endl;
    duree.afficher();
    
}


