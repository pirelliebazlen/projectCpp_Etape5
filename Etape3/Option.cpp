#include "Option.h"
#define DEBUG
#include <cstring>

//*****************************************************************************************
//************************  Constructeurs *************************************************
//*****************************************************************************************
namespace carconfig {
Option::Option()
{
	#ifdef DEBUG
		cout<< ">> Contructeur par defaut  <<" << endl;
	#endif
	//setCode("code");
	
	//setLabel("label");
	setPrice(0.0);
}
Option::Option(string cod, string lab, float p)
{
	#ifdef DEBUG
		cout<<">> Constructeur d'initialisation <<"<<endl;
	#endif

	setCode(cod);
	setLabel(lab);
	setPrice(p);

	/*
	code=cod;
	label=lab;
	price=p;*/

}
Option::Option(const Option &o)
{
	#ifdef DEBUG
	cout <<">> Constructeur de copie <<"<<endl;
	#endif

	setCode(o.getCode());
	setLabel(o.getLabel());
	setPrice(o.getPrice());

	/*
	code= o.code;
	label=o.label;
	price=o.price;
	*/

}

//*****************************************************************************************
//************************  Destructeurs *************************************************
//*****************************************************************************************

Option::~Option()
{
	#ifdef DEBUG
		cout<< ">> Destructeur d'option << " << endl;
	#endif
}

//*****************************************************************************************
//************************ Setters  *************************************************
//*****************************************************************************************

void Option::setCode( string c)
{
	if(c=="") return;

	if(code==c) return;

	if(code.size()!=0)
	{
		code.clear();
	
		code=c;
	}
	else
	{
		code=c;

	}
}

void Option::setLabel(string l)
{
	if(l== "") return;

	if(label==l) return;

	if(label.size()!=0)
	{
		label.clear();
		label=l;
	}
	else
	{
		label=l;
	}

	

}

void Option::setPrice(float p)
{
	price = p;
}

//*****************************************************************************************
//************************  Getters *******************************************************
//*****************************************************************************************

string Option::getCode() const
{
	return code;
}
string Option::getLabel() const
{
	return label;
}
float Option::getPrice() const
{
	return price;
}

void Option::display() const
{
	cout << "code : ";
	if(code!="")
		cout << code << endl;
	else
		cout << "pas de code"<< endl;

	cout << "label : ";
	if(label!="")
		cout << label << endl;
	else
		cout << "pas de label"<< endl;
	cout << "prix :";
	cout << price << endl;
}



}