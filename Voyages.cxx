#include "Voyages.h"


Voyages::Voyages(string jour, string dest, int capacite)
{
    jour_de_depart = jour;
    destination = dest;
    nbTransports = 0;

    if (capacite > 0)
    {
        this->capacite = capacite;
        voyage = new Transport*[capacite];
    }
    else
    {
        this->capacite = 0;
        voyage = NULL;
    }
}


// Constructeur par copie
Voyages::Voyages(const Voyages &v)
{
    jour_de_depart = v.jour_de_depart;
    destination = v.destination;
    nbTransports = v.nbTransports;
    capacite = v.capacite;

    if (capacite > 0)
    {
        voyage = new Transport*[capacite];

        for (int i = 0; i < nbTransports; i++)
        {
            voyage[i] = v.voyage[i];
        }
    }
    else
    {
        voyage = NULL;
    }
}


// Opérateur d'affectation
Voyages& Voyages::operator=(const Voyages &v)
{
    if (this != &v)
    {
        Transport** nouveau = NULL;

        if (v.capacite > 0)
        {
            nouveau = new Transport*[v.capacite];

            for (int i = 0; i < v.nbTransports; i++)
            {
                nouveau[i] = v.voyage[i];
            }
        }

        delete[] voyage;

        jour_de_depart = v.jour_de_depart;
        destination = v.destination;
        voyage = nouveau;
        nbTransports = v.nbTransports;
        capacite = v.capacite;
    }

    return *this;
}


// Ajouter un transport

void Voyages::ajouter(Transport* transport)
{
    if (transport == NULL)
    {
        cout << "Ajout impossible : transport inexistant." << endl;
    }
    else if (transport->getDestination() != destination)
    {
        cout << "Ajout impossible : pas la bonne destination." << endl;
    }
    else if (nbTransports >= capacite)
    {
        cout << "Ajout impossible : tableau plein." << endl;
    }
    else
    {
        voyage[nbTransports] = transport;
        nbTransports++;
    }
}


// Afficher tous les transports
void Voyages::afficher()
{
    cout << endl;

    for (int i = 0; i < nbTransports; i++)
    {
        if (voyage[i] != NULL)
        {
            cout << "\nVoyage N° : " << i + 1 << endl;
            voyage[i]->afficher();
        }
    }

    cout << endl;
}


// Afficher uniquement un type de transport
void Voyages::afficher(string type_de_transport)
{
    cout << endl;

    int k = 0;

    for (int i = 0; i < nbTransports; i++)
    {
        if (voyage[i] != NULL &&
            voyage[i]->getTransportType() == type_de_transport)
        {
            k++;

            cout << "\nVoyage N° : " << k << endl;
            voyage[i]->afficher();
        }
    }

    if (k == 0)
    {
        cout << "Aucun transport de ce type disponible." << endl;
    }

    cout << endl;
}


// Obtenir un transport selon son numéro
// identificaion du numero de transport, combien de transports y'en a à une telle destination et une telle date 
Transport* Voyages::obtenirTransport(int numero)
{
    if (numero < 1 || numero > nbTransports)
    {
        return NULL;
    }

    return voyage[numero - 1];
}


// Obtenir un transport selon son numéro et son type
// afficher le numéro de transport associé au voyage 

Transport* Voyages::obtenirTransport(int numero, string type_de_transport)
{
    int k = 0;

    for (int i = 0; i < nbTransports; i++)
    {
        if (voyage[i] != NULL &&
            voyage[i]->getTransportType() == type_de_transport)
        {
            k++;

            if (k == numero)
            {
                return voyage[i];
            }
        }
    }

    return NULL;
}


// Destructeur
Voyages::~Voyages()
{
    //cout << "Destruction de Voyages" << endl;
    delete[] voyage;
}
