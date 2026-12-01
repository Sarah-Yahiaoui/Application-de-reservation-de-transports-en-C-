#include "Transport.h"

Transport::Transport()
{
    nbPassagers=0;
    passagers=NULL;
    type_de_transport="";
}

Transport::Transport(const Transport &t)
{
    nbPassagers=t.nbPassagers;
    type_de_transport=t.type_de_transport;
    passagers =NULL;
    
    if (t.passagers != NULL)
    {
      passagers = new int[nbPassagers];
      
      for (int i = 0; i <nbPassagers; i++)
      {
         passagers[i]=t.passagers[i];
      }
    }
    else
    {
      passagers = NULL;
    }
}

Transport& Transport::operator=(const Transport &t)
{
    //cout<<"operator= surcharge called for transport"<<endl;
    
    
    if (this!=&t)
    {
        int* nouveau = NULL;
       // delete[] passagers;
       // passagers = nullptr;
        
        //nbPassagers=t.nbPassagers;
        
        if (t.passagers != nullptr)
        {
           //passagers = new int[nbPassagers];
            nouveau = new int[t.nbPassagers];
            for (int i = 0; i <nbPassagers; i++)
            {
                nouveau[i]=t.passagers[i];
            }
        }
        
        delete[] passagers;
        
        passagers = nouveau;
        nbPassagers = t.nbPassagers;
        type_de_transport = t.type_de_transport;
    }
    return *this;
}

string Transport::getTransportType()
{
    return type_de_transport;
}


Transport::~Transport()
{

   delete [] passagers;
      
}
