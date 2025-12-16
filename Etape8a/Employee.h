#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "Actor.h"
#include "PasswordException.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig{
	class Employee : public Actor
	{	friend ostream& operator<<(ostream& s, const Employee& employe);
		private:
			string login;
			string * password;
			string role;
		public:
			static const string ADMINISTRATIVE;
			static const string SELLER;
			Employee();
			Employee(string lname, string fname, /*int id,*/ const string log, const string rol) ;
			Employee(const Employee& employe);
			~Employee();

			void setLogin(const string log);
			void setPassword(const string mdp); //throw(PasswordException);
			void setRole(const string rol);
			string getLogin() const;
			string getPassword() const; //throw(PasswordException);
			string getRole() const;
			bool nePasUneLettre(const string chaine);
			bool nePasUnchiffre(const string chaine);
			void display() const override ;
			void resetPassword();
			string tuple() const override;
			string toString() const override;
			bool operator<(const Employee& employe) const;
			Employee& operator=(const Employee& employe);
			

	};
}
#endif