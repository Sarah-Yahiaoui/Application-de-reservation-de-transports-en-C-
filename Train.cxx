#include "Train.h"

Train::Train(Temps duree, int prix, Temps heure_du_voyage, int capacite, string destination):duree(duree),prix(prix),heure_du_voyage(heure_du_voyage),destination(destination)
{
    type_de_transport="Train";
    nbPassagers = 0;
    if (capacite > 0) {
        this->capacite = capacite;
        passagers = new int[capacite];
    } else {
        this->capacite = 0;
	passagers = NULL;
    }
}


Train::Train(const Train &t):Transport(t) // appel explicite au constructeur par copie de la classe mère
{

    cout<<"Constructeur par copie de train"<<endl;
    duree=t.duree;
    prix=t.prix;
    heure_du_voyage=t.heure_du_voyage;
    capacite=t.capacite;
    destination=t.destination;
    capacite=t.capacite;
    
    // attributs de la classe mere, gere depuis le constructeur par copie défini dans la classe mère
    // nbPassagers=b.nbPassagers;
    // passagers = b->passagers;
}






Train& Train::operator=(const Train &t)
{
    cout<<"operator= surcharge called for train"<<endl;
    if (this!=&t)
    {
        // appel explicite au surcharge de l'opérateur de la classe mère
        Transport::operator=(t);
        
        // le reste des attributs dans la classe fille
        duree=t.duree;
        prix=t.prix;
        heure_du_voyage=t.heure_du_voyage;
        capacite=t.capacite;
        destination=t.destination;
        capacite=t.capacite;
    }
    return *this;
}





string Train::getDestination()
{
    return destination;
}

void Train::afficher()
{
    cout<<"Il reste :" << capacite-nbPassagers<<endl;
    cout<<"Train"<<endl;
    cout<<"Destination : "<<destination;
    cout<<" | à ";
    heure_du_voyage.afficher();
    cout<<"Au prix de : "<<prix<<endl;
    cout<<"Pour une durée de : "<<endl;
    duree.afficher();
    
}


