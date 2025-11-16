#include "Option.h"
#define DEBUG
#include <cstring>
#include <limits>
using namespace std;
//*****************************************************************************************
//************************  Constructeurs *************************************************
//*****************************************************************************************
namespace carconfig {
Option::Option()
{
	#ifdef DEBUG
		cout<< ">> Contructeur par defaut  <<" << endl;
	#endif


	setPrice(0.0);
}
Option::Option(string cod, string lab, float p) //throw(OptionException)
{
	#ifdef DEBUG
		cout<<">> Constructeur d'initialisation <<"<<endl;
	#endif
	if(cod.size()!=4) throw OptionException("le code  d’une option doit comporter exatement 4 caracteres");
	setCode(cod);
	if(lab.size()<1) throw OptionException("l'intitule ne peut pas etre vide");
	setLabel(lab);
	if(p<0) throw OptionException("le prix doit etre positif");
	setPrice(p);

}
Option::Option(const Option &o)
{
	#ifdef DEBUG
		cout <<">> Constructeur de copie <<"<<endl;
	#endif

	setCode(o.getCode());
	setLabel(o.getLabel());
	setPrice(o.getPrice());

}

//*****************************************************************************************
//************************  Destructeurs *************************************************
//*****************************************************************************************

Option::~Option()
{
	#ifdef DEBUG
		//cout<< ">> Destructeur d'option << " << endl;
	#endif
	
}

//*****************************************************************************************
//************************ Setters  *************************************************
//*****************************************************************************************

void Option::setCode( string c) //throw()
{
	if (code.size()!=0) throw OptionException("code deja initialiser");
	code=c;

	if(code.size()!=4)	throw OptionException("le code doit comporter exatement 4 caractères");
}

void Option::setLabel(string l) //throw()
{
	if(l.size()==0) throw OptionException("l'intitule ne doit pas etre negatif");

	label=l;
}

void Option::setPrice(float p) //throw()
{

	if(p < 0) throw OptionException("le prix ne doit pas etre negatif");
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

istream& operator>>(istream& s, Option& op) //throw (OptionException)
{
	string code;
	string label;
	float price;


	
	cout << "entrez le code: ";
	getline(s, code, '\n');
	cout << "entrez le label: ";
	getline(s, label, '\n');
	
	do
	{
		cout<<"entrez le prix: " ;
		s >> price;
	}while (price < 0);

	if(code.size() !=4) throw OptionException("le code doit comporter exatement 4 caractères");
	op.setCode(code);
	if(label.size()<1) throw OptionException("Intitule d'une option ne doit pas etre vide");
	op.setLabel(label);
	if(price<0) throw OptionException("le prix ne doit pas etre negatif");
	op.setPrice(price);
	return s;
}
ostream& operator<<(ostream& s, const Option& op)
{
	s << op.getCode()<<endl << op.getLabel() << endl << op.getPrice() << endl;

	return s;
}

Option Option::operator--(int ) //throw (OptionException)
{
	Option temp(*this);
	if(this->price <50) throw OptionException("le prix ne peut pas etre negatif");
	this->price -= 50;

	return temp;
}
Option& Option::operator--() //throw(OptionException)
{
	if(this->price <50) throw OptionException("le prix ne peut pas etre negatif");
	this->price-=50;

	return *this;
}
}