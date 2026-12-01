#include "Passagers.h"
#include "Date.h"


Passagers::Passagers()
{
    nom="";
    prenom="";
    destination="";
    destination="";
    jour_de_depart="";
    j=0;
}
Passagers::Passagers(const Passagers &p)
{
    nom=p.nom;
    prenom=p.prenom;
    date_de_naissance=p.date_de_naissance;
    destination=p.destination;
    jour_de_depart=p.jour_de_depart;
    j=p.j;
}

Passagers& Passagers::operator=(const Passagers &p)
{

    
    if (this!=&p)
    {
      nom=p.nom;
      prenom=p.prenom;
      date_de_naissance=p.date_de_naissance;
      destination=p.destination;
      jour_de_depart=p.jour_de_depart;
      j=p.j;
      
      }
    return *this;
}
 
 
void Passagers::saisirInfos()
 {
    cout <<"Quel est votre nom de famille ?" <<endl;
    cin >> nom;
    
    cout <<"Quel est votre prénom ?"<<endl;
    cin >>prenom;
    
    cout << "Quelle est votre date de naissance ?"<< endl;
    cin>>date_de_naissance;
 }
 
void Passagers::reservation(Voyages **v, int taille_v, string type_de_transport)
{     
     
     cout<<"Quelle est votre destination: Paris, Bordeaux, Lyon"<<endl;
     cin>>destination;
     
     while (destination != "Paris" && destination != "Bordeaux" && destination != "Lyon") 
     {
          cout << "Destination invalible, merci de choisir une destination de la liste fournie." << endl;
          cin>>destination;
     }
     cout << "Destination " << destination << " enregistrée avec succès !" << endl;

     cout<<"A quelle date voulez-vous voyager ? Lundi, Mardi,...: "<<endl;
     cin>> jour_de_depart;
     
     
     while (jour_de_depart!="Lundi" && jour_de_depart!="Mardi" && jour_de_depart!="Mercredi" && jour_de_depart!="Jeudi" && jour_de_depart!="Vendredi" && jour_de_depart!="Samedi" && jour_de_depart!="Dimanche") 
     {
          cout<<"Date invalide,  merci de re-saisir"<<endl;
          cin >> jour_de_depart;
     }
     
     cout << " enregistrée avec succès !" << endl;
     cout << "Date de départ: "<<jour_de_depart<<endl;
    
     // Acces aux voyages de telle date et de telle destination
    //int
    
    Voyages* choix=NULL;
    
    for (int i=0; i<taille_v;i++)
       {
	  if (v[i] != NULL && destination == v[i]->destination && jour_de_depart == v[i]->jour_de_depart)
          {
              
              choix = v[i];
              break;
	     
	  }
	
       }
       cout <<"\nVoici les Transports dispo de type " << type_de_transport << ":"<<endl;
       choix->afficher(type_de_transport);
       
       cout<<"\nQuel voyage voulez-vous prendre , Indiquez selon voyage N°"<<endl;
       cin>>j;
       
       Transport* transportChoisi = choix->obtenirTransport(j, type_de_transport);
       
   
         
       cout<<"\nVous avez choisi ce voyage"<<endl;

	
       transportChoisi->afficher();
	
	saisirInfos();
	
	char confirmation;

        cout << "\nConfirmez-vous votre réservation ? (O/N)"<< endl;
        cin>> confirmation;
        
        if (confirmation == 'O' || confirmation == 'O')
        {
          cout << "\nVotre réservationest confirmée !" <<endl;
        }
        else 
        { 
            cout <<"\nVotre réseravtion est annulée." <<endl;
        }
}


void Passagers::reservation(Voyages **v, int taille_v)
{
    cout << "Quelle est votre destination : Paris, Bordeaux, Lyon ?" << endl;
    cin >> destination;

    while (destination != "Paris" && destination != "Bordeaux" && destination != "Lyon")
    {
        cout << "Destination invalide, merci de choisir une destination de la liste fournie." << endl;
        cin >> destination;
    }

    cout << "A quel jour voulez-vous voyager ? Lundi, Mardi, ..." << endl;
    cin >> jour_de_depart;

    while (jour_de_depart != "Lundi" && jour_de_depart != "Mardi" &&
           jour_de_depart != "Mercredi" && jour_de_depart != "Jeudi" &&
           jour_de_depart != "Vendredi" && jour_de_depart != "Samedi" &&
           jour_de_depart != "Dimanche")
    {
        cout << "Jour invalide, merci de ressaisir." << endl;
        cin >> jour_de_depart;
    }

    Voyages* choix = NULL;

    for (int i = 0; i < taille_v; i++)
    {
        if (v[i] != NULL && destination == v[i]->destination &&
            jour_de_depart == v[i]->jour_de_depart)
        {
            choix = v[i];
            break;
        }
    }

    if (choix == NULL)
    {
        cout << "Aucun voyage disponible pour cette destination et ce jour." << endl;
        return;
    }

    cout << "\nVoici les voyages disponibles :" << endl;
    choix->afficher();

    cout << "\nQuel voyage voulez-vous prendre ? Indiquez le numéro." << endl;
    cin >> j;

    Transport* transportChoisi = choix->obtenirTransport(j);

    if (transportChoisi == NULL)
    {
        cout << "Numéro de voyage invalide." << endl;
        return;
    }

    cout << "\nVous avez choisi ce voyage :" << endl;
    transportChoisi->afficher();

    saisirInfos();
    
    //char O;
    char confirmation;
    cout << "\nConfirmez-vous votre réservation ? (O/N)"<< endl;
    cin>> confirmation;
    
    if (confirmation == 'O' || confirmation == 'o')
    {
      cout << "\nVotre réservation est confirmée !" <<endl;
    }
    else 
    { 
        cout <<"\nVotre réseravtion est annulée." <<endl;
    }
}

void Passagers::afficher()
{
    cout << "\n--- Récapitulatif du Passager ---" << endl;
    cout << "Nom : " << nom << ", Prénom : " << prenom << endl;
    cout << "Né(e) le : "<<date_de_naissance<< endl; // en utilisant le surcharge de l'opérateur cout pour la date
    cout << "Destination : " << destination<< " " << "le: " <<jour_de_depart<<endl;
    
}


