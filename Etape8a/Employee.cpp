#include "Employee.h"
#include <string>
#define DEBUG
#include <iostream>
#include <sstream>
#include <cctype>
using namespace std;


namespace carconfig{
	
	const string Employee::ADMINISTRATIVE = "Administratif";
	const string Employee::SELLER = "Vendeur";
	/************************************************************************************/
	/******************************Constructeur par defaut*******************************/
	/************************************************************************************/

	Employee:: Employee() : Actor()
	{
		#ifdef DEBUG
			cout<<">> Employee: constructeur par defaut<<"<< endl;
		#endif

		password = nullptr;

	}
	/************************************************************************************/
	/******************************Constructeur d'unitialisation*************************/
	/************************************************************************************/

	Employee:: Employee(string lname, string fname, const string log, const string rol) : Actor(lname, fname)
	{
		#ifdef DEBUG
			cout<<">> Employee : Constructeur d'initialisation<<"<< endl;
		#endif

		password = nullptr;
		setLogin(log);
		setRole(rol);

	}
	/************************************************************************************/
	/******************************Constructeur de copie*********************************/
	/************************************************************************************/

	Employee:: Employee(const Employee& employe) : Actor(employe)
	{
		#ifdef DEBUG
			cout<<">> Employee: constructeur de copie<<"<< endl;
		#endif
		password =nullptr;
		setLogin(employe.getLogin());
		setPassword(employe.getPassword());

	}
	/************************************************************************************/
	/******************************Destructeur*******************************************/
	/************************************************************************************/

	Employee:: ~Employee()
	{
		#ifdef DEBUG
			cout<<"Destructeur Employee" << endl;
		#endif
		if(password != nullptr)
		{
			delete password;
			password =nullptr;
		}
		
	}

	/************************************************************************************/
	/******************************Setteur***********************************************/
	/************************************************************************************/
	void Employee:: setLogin(const string log) 
	{
		login = log;
	}
	void Employee:: setPassword(const string mdp) //throw (PasswordException)
	{
		if(mdp.size() < 6) throw PasswordException("INVALID_LENGTH", 1);

		if(nePasUneLettre(mdp)==true) throw PasswordException("ALPHA_MISSING", 2);
		if(nePasUnchiffre(mdp)==true) throw PasswordException("DIGIT_MISSING", 3);
		password = new string(mdp);
	}
	void Employee:: setRole( const string rol)
	{
		role = rol;
	}

	/************************************************************************************/
	/******************************Getteur***********************************************/
	/************************************************************************************/

	string Employee:: getLogin() const
	{
		return login;
	}
	string Employee:: getPassword() const //throw(PasswordException)
	{
		if(password==nullptr) throw PasswordException("NO_PASSWORD", 4);
		return *password;
	}
	string Employee:: getRole() const
	{
		return role;
	}

	/*******************************************************************/


	void Employee:: resetPassword()
	{
		password = nullptr;
	}
	void Employee:: display() const
	{
		Actor:: display();
		cout<< "Login : " << login<< endl;
		if(password!=nullptr)
		{
			cout<<"password : " << password<< endl;
		}
		else
		{
			cout<<"password : Pas de password" <<endl;
		}
		cout<<"Role : "<< role<< endl;
	}
	
	string Employee:: toString() const
	{
		ostringstream s;
		string rol;
		rol = getRole();
		if(rol== "Vendeur")
		{
			rol = "V";
		}
		else
		{
			rol = "A";
		}
		s << "<< [" << rol<< getId()<< "] " << getLastName()<<" " << getFirstName()<<" >>"<< endl;


		return s.str();
	}
	string Employee:: tuple() const
	{
		ostringstream s;
			
		s<< getId()<<";"<< getLastName() <<";"<< getFirstName()<<";"<< getRole()<<" >>"<< endl;

		return s.str();
	}
	Employee& Employee:: operator=(const Employee& employe)
	{
		setLastName(employe.getLastName());
		setFirstName(employe.getFirstName());
		setId(employe.getId());
		setLogin(employe.getLogin());
		if(employe.password!=nullptr)
		{
			setPassword(*(employe.password));
		}
		
		return (*this);
	}
	ostream& operator<<(ostream& s, const Employee& employe)
	{
		s<<"Nom : " <<employe.getLastName()<<endl;
		s<< "PreNom: "<< employe.getFirstName()<< endl;
		s<< "Login:" << employe.getLogin()<< endl;
		if(employe.password !=nullptr)
		{
			s<< "password: " << employe.getPassword()<<endl;
		}
		else
		{
			s<<"password: "<<endl;
		}
		
		s << "role: "<<employe.getRole()<< endl;
		return s;
	}
	bool Employee::nePasUneLettre(const string chaine)
	{

		for(char c: chaine)
		{
			if(isalpha(static_cast<unsigned char>(c)))
			{
				return false;
			}
			

		}
		
		return true;
	}
	bool Employee:: nePasUnchiffre(const string chaine)
	{
		for(char c: chaine)
		{
			if(isdigit(static_cast<unsigned char>(c)))
			{
				return false;
			}

		}
		return true;
	}
	bool Employee::operator<(const Employee& employe) const
	{
		if( this->getLastName() < employe.getLastName())
		{
			return true;
		}
		return false;
	}


}