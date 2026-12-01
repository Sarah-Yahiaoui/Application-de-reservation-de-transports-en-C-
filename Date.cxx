#include "Date.h"


Date::Date()
{
   jour = 0;
   mois = 0;
   an = 0;
}
Date::Date(int jour, int mois, int an)
{

	this->jour=jour;
	this->mois=mois;
	this->an=an;
}

Date::Date(const Date &d)
{
    jour=d.jour;
    mois=d.mois;
    an=d.an;
}

Date& Date::operator=(const Date &d)
{
    cout<<"operator= surcharge called for transport"<<endl;
    if (this!=&d)
    {
      jour=d.jour;
      mois=d.mois;
      an=d.an;
    }
    return *this;
}
void Date::afficher()
{
	cout<<jour<<"/"<<mois<<"/"<<an<<endl;
}

ostream& operator<<(ostream & ostr, Date &d)
{
    return ostr << d.jour<<"/"<<d.mois<<"/"<<d.an<<endl;
}

// surcharge de l'opérateur cin pour utiliser dans la classe Passagers lors de la définition de sa date de naissance
istream& operator>>(istream & istr, Date &d)
{
    cout<<"Quel est votre jour de naissance (sous format jj) : ";
    istr>>d.jour;
    cout<<"Quel est votre mois (sous format mm) : ";
    istr>>d.mois;
    cout<<"Quelle est votre année (sous format aaaa) : ";
    istr>>d.an;
    return istr;
}
