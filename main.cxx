#include "Transport.h"
#include "Bus.h"
#include "Avion.h"
#include "Train.h"
#include "Temps.h"
#include "Date.h"
#include "Passagers.h"
#include "Voyages.h"

int main()
{

    // Definition des temps de departs et des duree des bus 
    
    Temps TB1(8, 00, 00); // duree
    Temps TB11(5,30,00);  // depart
    
    Temps TB2(6, 45, 00);
    Temps TB22(1,30,00);
    
    Temps TB3(2, 40, 00);
    Temps TB33(7,15,30);
    
    //Date d(12, 04, 2000);
    //Date d1(21, 10, 2026);
    
    Temps TA4(1,25,00);
    Temps TA44(9,30,00);  
    
    Temps TT5(5,30,00);
    Temps TT55(6,00,00);
    
    
    
    
    
    // bus(duree du voyage, prix, heure du voyage, capacité, destination)
    
    Transport *B1 = new Bus(TB1, 50, TB11, 30, "Paris");
    Transport *B2 = new Bus(TB2, 40, TB22, 10, "Lyon");
    Transport *B3 = new Bus(TB3, 20, TB33, 30, "Bordeaux");
    
    Transport *Tr1 = new Train(TT5, 70, TT55, 600, "Paris");
    Transport *A1 = new Avion(TA4, 100, TA44, 235, "Paris");
    
 
    
    cout<<"---------------------------------"<<endl;
    
    // Creation des voyages 
    
    Voyages *v1 = new Voyages("Lundi", "Paris", 5);
    //Voyages *v2 = new Voyages("Mardi", "Paris", 10);
    Voyages *v2 = new Voyages("Lundi", "Lyon", 10);
    //Voyages *v4 = new Voyages("Jeudi", "Lyon", 10);
    Voyages *v3 = new Voyages("Lundi", "Bordeaux", 10);
    
    // Ajout des transport aux voyages 
    
    v1->ajouter(B1);
    v1->ajouter(Tr1);
    v1->ajouter(A1);
    
    v2->ajouter(B2);
   // v2->ajouter(B2);
    v3->ajouter(B3);

    
    int MAX = 3;
    Voyages* *vi = new Voyages*[MAX];
    vi[0] = v1;
    vi[1] = v2;
    vi[2] = v3;

        
    cout<<"---------------------------------"<<endl;
    
    Passagers P;
    
    for(int i = 0; i<MAX; i++)
    {
        //vi[i]->afficher();
    }
    
    
    // Choisir une méthode de reservation :
    //P.reservation(vi,MAX);
    P.reservation(vi,MAX,"Bus");
    //P.reservation(vi,MAX,"Train");
    //P.reservation(vi,MAX,"Avion");
    P.afficher();
    
    // liberation de la memoire
    
    delete[] vi;
    
    delete v1;
    delete v2;
    delete v3;
    
    delete B1;
    delete B2;
    delete B3;
    
    delete Tr1;
    delete A1;
    return 0;
}
