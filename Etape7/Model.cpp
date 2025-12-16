#include "Model.h"
#include <cstring> 
#include <limits>
#include <sstream>
using namespace std;

namespace carconfig {
// ***************** Constructeurs du Modèle ****************
Model::Model()
{
  #ifdef DEBUG
    std::cout << "On est dans le constructeur par défaut (Model)" << std::endl;
  #endif
  name=NULL;
  setName("Nom");
  setPower(0);
  setEngine(Engine::Petrol);
  setBasePrice(0.0);
}

Model::Model(const  char*n, int p, Engine e, float bp)
{
  #ifdef DEBUG
    std::cout << "On est dans le constructeur d'initialisation (Model)" << std::endl;
  #endif
  name=NULL;
  setName(n);
  setPower(p);
  setEngine(e);
  setBasePrice(bp);

}

Model::Model(const Model &m){

    #ifdef DEBUG
      std::cout << ">>> On est dans le constructeur de copie (Model)" << std::endl;
    #endif
    name=NULL;

    
    setName(m.getName());
    setPower(m.getPower());
    setEngine(m.getEngine());
    setBasePrice(m.getBasePrice());
    
}


// ***************** Destructeur du Modèle ****************
Model::~Model()
{
    #ifdef DEBUG
      std::cout << "On est dans le destructeur (Model)" << std::endl;
    #endif
  
    if(name !=NULL) delete[] name;
}




// ***************** SETTLERS du Modèle****************
void Model::setName(const char *n){ 
  if (n==NULL)return;

  if (name==n)return;

  if (name!=NULL)
  {
    delete [] name; 
    name=new char[strlen(n)+1];
    strcpy(name, n);
  }
  
  name=new char[strlen(n)+1];
  strcpy(name, n);
  
    
}

void Model::setPower(int p){
  if(p<0) return;
  power=p; 
}

void Model::setEngine(Engine e){

  engine=e; 
}

void Model::setBasePrice(float bp){
  if (bp<0.0) return;
  basePrice=bp;
}


// ***************** GETTERS du Modèle ****************
const char * Model::getName() const{
    return name;
}

int Model::getPower() const{
    return power;
}

Engine   Model::getEngine() const{
    return engine;
}

float Model::getBasePrice() const{
    return basePrice;
}



// ***************** Méthodes d'instance du Modèle ****************
void Model::display() const
{
  std::cout << "Model : ";
  if(name){
    std::cout << name;
  }
  else{
    std::cout << "Pas de nom ";
  }
    std::cout << "( " << power << " Ch, ";

  switch(engine)
  {
    case Engine::Petrol:
      std::cout << "Essence, " ;
      break;
    case Engine::Diesel:
      std::cout << "Diesel, ";
      break;
    case Engine::Electric:
      std::cout << "Electrique, ";
      break;
    case Engine::Hybrid:
      std::cout << "Hybride ";
      break;
  }

  std::cout << basePrice << " euro)" << std::endl;

}

istream& operator >>(istream& s, Model& m )
{
  char name[100];
  char balise[100];
  int power;
  int eng;
  float baseP;


  //cout<<"Entrez le nom : ";
  s.getline(balise, 100); //<Model>
  s.getline(balise, 100); //<name>
  s.getline(name, 100);
  s.getline(balise, 100); //</name>
  s.getline(balise, 100); //<power>
  s >> power;
  s.ignore(1000, '\n');
  s.getline(balise, 100); //</power>
  s.getline(balise, 100); //<engine>
  s >> eng;
  s.ignore(1000, '\n');
  s.getline(balise, 100); //</engine>
  s.getline(balise, 100); //<prix>
  s >> baseP;
  s.ignore(1000, '\n');
  s.getline(balise, 100); //</prix>
  s.getline(balise, 100); //</Model>

  m.setName(name);
  m.setPower(power);
  m.setEngine((Engine) eng);
  m.setBasePrice(baseP); 

  return s;

}

ostream& operator<<(ostream& s, const Model& m)
{
  s << "<Model>"<<endl;
  s <<"<name>" <<endl;
  s << m.getName()<< endl;
  s <<"</name>"<<endl;
  s << "<power>"<<endl;
  s << m.getPower() << endl;
  s << "</power>"<<endl;
  s <<"<engine>"<<endl;
  s << (int) m.getEngine() <<endl;
  s <<"</engine>"<<endl;
  s << "<prix>"<<endl;
  s << m.getBasePrice() <<endl;
  s << "</prix>"<<endl;
  s << "</Model>";
  
  return s;

}
string Model:: toString() const
{
  ostringstream s;


  s << "Name : " << getName()<<endl;
  s << "Power: " << getPower() <<endl;
  s << "Engine : ";
  switch(getEngine())
  {
    case Engine::Petrol: s << "Petrol"<< endl; break;
    case Engine::Diesel: s << "Diesel" << endl; break;
    case Engine::Electric: s <<"Electrique" << endl; break;
    case Engine::Hybrid: s<< "Hybride" << endl; break;

  }
  s << "BasePrice : " << getBasePrice() << endl;

  return s.str();
}


}
