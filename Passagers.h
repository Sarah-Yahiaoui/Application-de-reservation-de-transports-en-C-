#ifndef PASSAGERS_H
#define PASSAGERS_H
#include "Date.h"
#include "Voyages.h"
#include <iostream>
#include <string>
using namespace std;

// C'est la classe qui gère le déroulement de la réservation
class Passagers
{

  private:
    string nom;
    string prenom;
    Date date_de_naissance;
    string destination;
    string jour_de_depart;
    int j;
    
    // cette méthode est privé car elle est destinée à être utilisée uniquement à l'intérieur de cette classe
    void saisirInfos(); 
    
  public:
    Passagers();
    // Définition du constructeur par copie
    Passagers(const Passagers &p);
    // Surcharge de l'opérateur d'affectation
    Passagers& operator=(const Passagers &p);
    // Le constructeur normal
    // Passagers(string nom, string prenom, Date d); 
    
    // Méthodes de la classe Passagers
    void reservation(Voyages** v, int taille_v);
    
    // surcharge de la méthode réservation (ajout d'un paramètre)
    void reservation(Voyages** v, int taille_v, string type_de_transport);
    void afficher();
};
#endif

