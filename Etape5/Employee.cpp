#include "Employee.h"
#include <string>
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
		password =nullptr;
	}
	/************************************************************************************/
	/******************************Constructeur d'unitialisation*************************/
	/************************************************************************************/

	Employee:: Employee(string lname, string fname, int id, const string log, const string rol) : Actor(id, lname, fname) 
	{
		#ifdef DEBUG
			cout<<">> Employee : Constructeur d'initialisation<<"<< endl;
		#endif
		password =nullptr;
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

	Employee:: ~Employee() noexcept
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
	void Employee:: setLogin(const string log) noexcept
	{
		login = log;
	}
	void Employee:: setPassword(const string mdp) 
	{
		if(mdp.size() < 6) throw PasswordException("INVALID_LENGTH", 1);
		if(password==nullptr) throw PasswordException("NO_PASSWORD", 4);
		if(nePasUneLettre(mdp)==true) throw PasswordException("ALPHA_MISSING", 2);
		if(nePasUnchiffre(mdp)==true) throw PasswordException("DIGIT_MISSING", 3);

		password = new string(mdp);
	}
	void Employee:: setRole( const string rol) noexcept
	{
		role = rol;
	}

	/************************************************************************************/
	/******************************Getteur***********************************************/
	/************************************************************************************/

	string Employee:: getLogin() const noexcept
	{
		return login;
	}
	string Employee:: getPassword() const noexcept
	{
		return *password;
	}
	string Employee:: getRole() const noexcept
	{
		return role;
	}

	/*******************************************************************/


	void Employee:: resetPassword() noexcept
	{
		if(password != nullptr)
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
	Employee& Employee:: operator=(const Employee& employe) noexcept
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
	ostream& operator<<(ostream& s, const Employee& employe) noexcept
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
	bool Employee::nePasUneLettre(const string chaine) noexcept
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
	bool Employee:: nePasUnchiffre(const string chaine) noexcept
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


}