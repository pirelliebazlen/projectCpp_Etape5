#include "Car.h"
#include <string>
using namespace std;

namespace carconfig {
Car::Car() noexcept
{
	#ifdef DEBUG
		cout<<">> Car : constructeur par defaut<<"<< endl;
	#endif
	name="";
	for(int i=0; i < 5; i++)
	{
		Car::options[i]= nullptr;
	}

}

Car:: Car(string n, Model m) noexcept
{
	#ifdef DEBUG
		cout<< ">> Car : constructeur d'initialisation <<"<< endl;
	#endif
	setName(n);
	setModel(m);

	for(int i=0; i < 5; i++)
	{
		Car::options[i]= nullptr;
	}
	

}

Car:: Car(const Car &c) noexcept
{
	#ifdef DEBUG
		cout<<">> Car : constructeur de copie<<"<< endl;
	#endif
	setName(c.getName());

	setModel(c.getModel());

	for(int i=0; i< 5; i++)
	{
		if(c.options[i] != nullptr)
		{
			options[i]= new Option(*(c.options[i]));
		}
		else
		{
			options[i]= nullptr;
		}
		

	}

}

//**************************************************************************
//******************** Destructeurs ***************************************
//**************************************************************************

Car:: ~Car() noexcept
{
	#ifdef DEBUG
		cout<<">> Car destructeur <<" <<endl;
	#endif

	for(int i=0; i < 5; i++)
	{
		delete options[i];
		options[i]= nullptr;

	}
	
}


//*********************************************************************
//******************* Setters******************************************
//*********************************************************************
 
void Car::setName(string n) noexcept
{
	name=n;
	
}

void Car::setModel(const Model m) noexcept
{
	
	model.setName(m.getName());
	model.setPower(m.getPower());
	model.setEngine(m.getEngine());
	model.setBasePrice(m.getBasePrice());
}

//********************************************************************
//******************* Getters*****************************************
//********************************************************************

string Car::getName() const noexcept
{
	return name;
}
Model Car::getModel() const noexcept
{
	return model;
}


void Car::display() const noexcept
{
	cout<<"Nom : ";
	if(name.size()!=0) 
		cout << name << endl;
	else
		cout << "pas de nom" << endl;

	model.display();

	cout<< "Option:";

	int i=0;

	while(i < 5)
	{
		if(options[i]!=nullptr)
		{

			options[i]->display();
		}
		i++;
	}
	
}

void Car::addOption(const Option &opt) 
{
	int i=0, verif=0; //cmpt =1;

	while(i < 5 && verif==0)
	{
	
		if(options[i]==nullptr){
			options[i] = new Option(opt);
			verif=1;
			
		}
		else
		{
			if(options[i]->getCode()==opt.getCode()) throw OptionException("option que vous avez rajouter existe deja");
		}
		
		i++;
		
	
	}

	if(i ==5 && verif==0) throw OptionException("plus de place disponible pour ajouter une option");
	
		
	
}
void Car::removeOption(string code) 
{
	int i=0, verif=0;
	while(i < 5 && verif==0)
	{
		if(options[i]!= nullptr)
		{

			if(options[i]->getCode()==code)
			{
				delete options[i];
				options[i]= nullptr;
				verif=1;
			}
		}
	
		i++;

	}

	if(i==5) throw OptionException("aucun option de ce nom");

}

float Car::getPrice() noexcept
{
	float prix;
	int OpPrice;

	for(int i=0; i <5; i++)
	{
		if(options[i]!= nullptr)
		{
			OpPrice += options[i]->getPrice();

		}
		
	}
	prix =model.getBasePrice();
	prix+=OpPrice;
	
	return prix;
}
Car& Car::operator=(const Car& c) noexcept
{


	setName(c.getName());
	setModel(c.getModel());

	for(int i=0; i < 5; i++)
	{

		if(c.options[i]!=nullptr)
		{
			options[i]= new Option(*(c.options[i]));
		}
		else
		{
			options[i]= nullptr;
		}
	}
	return (*this);
}

Car Car::operator+(const Option &option) noexcept
{
	Car newObject(*this); 

	newObject.addOption(option);

	return newObject;
}


Car Car::operator-(string option) noexcept
{
	removeOption(option);
	return (*this);
}

Car Car::operator-(const Option& op) noexcept
{
	Car newCar(*this);
	newCar.removeOption(op.getCode());

	return newCar;
}

Car operator+(const Option &op ,const Car &c) noexcept
{
	Car newObject(c);

	newObject.addOption(op);

	return newObject;
}

int Car::operator<(const Car& c) noexcept
{
	
	return verificationPrice(c)==-1;

}
int Car::operator>(const Car& c) noexcept
{
	
	return verificationPrice(c)==1;

}
int Car::operator==(const Car& c) noexcept
{
	
	return verificationPrice(c)==0;

}

int Car::verificationPrice(const Car& c) noexcept
{
	Car newObjt(*this);
	Car copieC(c);
	if(newObjt.getPrice()< copieC.getPrice()) return -1;
	if(newObjt.getPrice()> copieC.getPrice()) return 1;
	if(newObjt.getPrice()== copieC.getPrice()) return 0;
	return 2;
}

ostream& operator<<(ostream &s, const Car& c) noexcept
{
	s << c.getName() << endl << c.getModel() << endl;

	for(int i=0; i <5;i++)
	{
		if(c.options[i]!= nullptr)
		{
			s << c.options[i]->getCode() << endl;
			s << c.options[i]->getLabel() << endl;
			s << c.options[i]->getPrice() <<endl;
		}
		
	}

	return s;
}

Option* Car::operator[](int i) noexcept
{
	switch(i)
	{
		case 0: return options[0];
		case 1: return options[1];
		case 2: return options[2];
		case 3: return options[3];
		case 4: return options[4];
		default: return nullptr;
	}
}


}//carconfig




