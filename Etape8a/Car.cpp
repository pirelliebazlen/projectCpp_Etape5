#include "Car.h"
#define DEBUG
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

Car:: ~Car()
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

string Car::getName() const
{
	return name;
}
Model Car::getModel() const
{
	return model;
}


void Car::display() const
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
	int i=0, verif=0, cmpt =0;

	while(i < 5 && verif==0)
	{
		if(options[i]==nullptr){
			options[i] = new Option(opt);
			verif=1;
		}
		else
		{
			if(options[i]->getCode()==opt.getCode()) throw OptionException("option que vous avez rajouter existe deja");
			cmpt+=1;
		}
		i++;
	}
	if(cmpt ==5) throw OptionException("plus de place disponible pour ajouter une option");
		
	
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

float Car::getPrice()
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
Car& Car::operator=(const Car& c)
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

Car Car::operator+(const Option &option)
{
	Car newObject(*this); 

	newObject.addOption(option);

	return newObject;
}


Car Car::operator-(string option)
{
	removeOption(option);
	return (*this);
}

Car Car::operator-(const Option& op)
{
	Car newCar(*this);
	newCar.removeOption(op.getCode());

	return newCar;
}

Car operator+(const Option &op ,const Car &c)
{
	Car newObject(c);

	newObject.addOption(op);

	return newObject;
}

int Car::operator<(const Car& c)
{
	
	return ComparePrice(c)==-1;

}
int Car::operator>(const Car& c)
{
	
	return ComparePrice(c)==1;

}
int Car::operator==(const Car& c)
{
	
	return ComparePrice(c)==0;

}

int Car::ComparePrice(const Car& c)
{
	Car newObjt(*this);
	Car newObjt1(c);
	if(newObjt.getPrice()< newObjt1.getPrice()) return -1;
	if(newObjt.getPrice()> newObjt1.getPrice()) return 1;
	if(newObjt.getPrice()== newObjt1.getPrice()) return 0;
	return 2;
}

ostream& operator<<(ostream &s, const Car& c)
{

	s <<"<Car>" <<endl;
	s <<"<name>" <<endl;
	s << c.getName() << endl;
	s <<"</name>" <<endl;
	s <<"<model>" <<endl;
	s << c.getModel();
	s <<"</model>" <<endl;
	s <<"<options>" <<endl;
	
	for(int i=0; i <5;i++)
	{
		if(c.options[i]!= nullptr)
		{
			s << *(c.options[i]);
		
		}
		
	}
	s <<"</options>" <<endl;
	s <<"</Car>";

	return s;
}

istream& operator >>(istream &s, Car& c)
{
	string name;
	string line;
	Model mod;
	Option op;
	streampos pos;

	getline(s, line); //<Car>
	getline(s, line); //<name>
	getline(s, name);
	getline(s, line); //</name>
	getline(s, line); //<model>
	s>> mod;
	getline(s, line); //</model>


	getline(s, line); //<options>
	if(line == "<options>")
	{
		pos = s.tellg();
		getline(s, line);//<Option>
		s.seekg(pos);
		
		while(line!="</options>")
		{
			s>> op;

			c.addOption(op);

			pos = s.tellg();
			getline(s, line);//<Option>
			s.seekg(pos);
		}
		
	}
	getline(s, line); //</Car>
	

	c.setName(name);
	c.setModel(mod);


	return s;
}
Option* Car::operator[](int i)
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




