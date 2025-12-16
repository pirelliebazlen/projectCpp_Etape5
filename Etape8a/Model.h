#ifndef MODEL_H  
#define MODEL_H 
#include <iostream>
using namespace std; 

enum Engine{Petrol, Diesel, Electric, Hybrid};

namespace carconfig {
  class Model
  {
    friend istream& operator>>(istream& s, Model& m);
    friend ostream& operator<<(ostream& s, const Model& m);
    private:

      char * name;       
      int power;
      Engine engine;      
      float basePrice;

    public:
      Model();  
      Model(const char *n, int p, Engine e, float bp); 
      Model(const Model &m);   
      ~Model(); //destructeur    

      void setName(const char *n); 
      void setPower(int p);
      void setEngine(Engine e);
      void setBasePrice(float bp);


      const char *getName() const;  
      int 		getPower() const;
      Engine 		getEngine() const;
      float 		getBasePrice() const;
      
      string toString() const;
    	void display() const;
  };
}

#endif
