#include "Option.h"
#include <string>
#include <limits>
#include <sstream> 
using namespace std;
//*****************************************************************************************
//************************  Constructeurs *************************************************
//*****************************************************************************************
namespace carconfig {
Option::Option() noexcept
{
	#ifdef DEBUG
		cout<< ">> Contructeur par defaut  <<" << endl;
	#endif


	setPrice(0.0);
}
Option::Option(string cod, string lab, float p) noexcept
{
	#ifdef DEBUG
		cout<<">> Constructeur d'initialisation <<"<<endl;
	#endif
	setCode(cod);
	setLabel(lab);
	setPrice(p);

}
Option::Option(const Option &o) noexcept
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

Option::~Option() noexcept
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
	if(c.size()!=4)	throw OptionException("le code doit comporter exatement 4 caractères");
	code=c;
}

void Option::setLabel(string l) 
{
	if(l.size()==0) throw OptionException("l'intitule ne doit pas etre vide");

	label=l;
}

void Option::setPrice(float p) 
{

	if(p < 0) throw OptionException("le prix ne doit pas etre negatif");
	price = p;
}

//*****************************************************************************************
//************************  Getters *******************************************************
//*****************************************************************************************

string Option::getCode() const noexcept 
{
	return code;
}
string Option::getLabel() const noexcept
{
	return label;
}
float Option::getPrice() const noexcept
{
	return price;
}

void Option::display() const noexcept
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

istream& operator>>(istream& s, Option& op) noexcept
{
	string code;
	string label;
	float price;
	string tag;

	getline(s, tag); //<Option>
	getline(s, tag); //<code>
	cout << "entrez le code: ";
	getline(s, code);
	getline(s, tag); //</code>
	getline(s, tag); //<label>
	cout << "entrez le label: ";
	getline(s, label);
	getline(s, tag); //</label>
	getline(s, tag); //<price>
	
	do
	{
		cout<<"entrez le prix: " ;
		s >> price;
	}while (price < 0);
	getline(s, tag); //</price>
	getline(s, tag); //</Option>

	op.setCode(code);
	op.setLabel(label);
	op.setPrice(price);
	return s;
}
ostream& operator<<(ostream& s, const Option& op) noexcept
{
	//s << "Code: " << op.getCode()<<endl << "Label :"<<op.getLabel() << endl << "Prix : "<< op.getPrice() << endl;
	s <<"<Option>" <<endl;
	s <<"<code>" <<endl;
	s <<op.getCode()<<endl;
	s <<"</code>"<<endl;
	s <<"<label>" <<endl;
	s <<op.getLabel()<<endl;
	s <<"</label>"<<endl;
	s <<"<price>" <<endl;
	s <<op.getPrice()<<endl;
	s <<"</price>" <<endl;
	s <<"</Option>";


	return s;
}

Option Option::operator--(int ) 
{
	Option temp(*this);
	if(this->price <50) throw OptionException("le prix ne peut pas etre negatif");
	this->price -= 50;

	return temp;
}
Option& Option::operator--() 
{
	if(this->price <50) throw OptionException("le prix ne peut pas etre negatif");
	this->price-=50;

	return *this;
}
string Option:: toString() const
{
	ostringstream s;

	s << "Code: "<< getCode() <<endl;
	s << "Label:" << getLabel() << endl;
	s << "Prix: " << getPrice() <<endl;
	return s.str();
}
}