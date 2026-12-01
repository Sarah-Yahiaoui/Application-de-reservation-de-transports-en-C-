#include "Temps.h"

Temps::Temps()
{
  heures=0;
  minutes =0;
  secondes=0;
}

Temps::Temps(int heures, int minutes, int secondes)
{
    this->heures = heures;
    this->minutes = minutes;
    this->secondes = secondes;
}

Temps::Temps(const Temps &t)
{
    heures=t.heures;
    minutes=t.minutes;
    secondes=t.secondes;
}

Temps& Temps::operator=(const Temps &t)
{
    cout<<"operator= surcharge called for transport"<<endl;
    if (this!=&t)
    {
        heures=t.heures;
        minutes=t.minutes;
        secondes=t.secondes;
    }
    return *this;
}
void Temps::afficher()
{
    cout<<heures<<":"<<minutes<<":"<<secondes<<endl;
}



