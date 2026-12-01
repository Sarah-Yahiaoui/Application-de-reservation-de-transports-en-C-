#ifndef TEMPS_H
#define TEMPS_H
#include <iostream>
using namespace std;

class Temps
{
    private:
        int heures;
        int minutes;
        int secondes;
        
    public:
    
        Temps();
        Temps(const Temps &t);
        Temps(int heures, int minutes, int secondes);
        Temps& operator=(const Temps &t);

        void afficher();
        
};
#endif
