#ifndef DATE_H
#define DATE_H
#include <iostream>
using namespace std;

class Date
{
	private:
		int jour;
		int mois;
		int an;
	public:
	        Date();
	        Date(const Date &d);
		Date(int jour, int mois, int an);// entêtes des méthodes
		
	        // le constructeur par copie et la surcharge de l'opérateur = 

                Date& operator=(const Date &d);
                
                // surcharge d'opérateur cout et cin, fonction amie pour avoir accès aux attributs de la classe
                friend ostream& operator<<(ostream & ostr, Date &d);
                friend istream& operator>>(istream & istr, Date &d); 

		void afficher();
};
#endif
