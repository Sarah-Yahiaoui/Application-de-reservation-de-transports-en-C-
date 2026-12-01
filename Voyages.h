#ifndef VOYAGES_H
#define VOYAGES_H
#include "Transport.h"



using namespace std;

// trois destinations possibles : Paris, Bordeaux, Marseille
class Voyages
{

  private:
        string jour_de_depart;
        string destination;
        Transport** voyage;
        int nbTransports;
        int capacite;  
       
      
  public:
          // le constructeur
        Voyages(string jour_de_depart, string destination, int capacite); 
        // Définition du constructeur par copie
        
        Voyages(const Voyages &v);
        
        // surcharge de l'opérateur d'affectation
        Voyages& operator=(const Voyages &v);
        
        
 // Méthode Ajouter:  on utilise un tableau de pointeur Transport** pour pouvoir stocker différents types de transports dans le même tableau
        void ajouter(Transport* transport);
        void afficher();
        void afficher(string type_de_transport);
        
        // cette méthode sert à récuperer le transport choisi par le passager parmi les transports enregistés dans un objet Voyages,
        // elle fait le lien entre le numéro saisi par l'utilisateur et le véritable objet Transport
        // Avec le pointeur Transport*, on peut récupérer n'importe quel objet(bus, ..) grâce au polymorphisme
        // La méthode retourne un pointeur vers le transport sélectionné, ce qui permets ensuite d'appeler des méthodes
        Transport* obtenirTransport(int numero);
        Transport* obtenirTransport(int numero, string type_de_transport);

	friend class Passagers;
        ~Voyages();
   
};
#endif
        
        
