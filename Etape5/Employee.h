#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include "Actor.h"
#include "PasswordException.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig{
	class Employee : public Actor
	{	friend ostream& operator<<(ostream& s, const Employee& employe) noexcept;
		private:
			string login;
			string * password;
			string role;
		public:
			static const string ADMINISTRATIVE;
			static const string SELLER;
			Employee() ;
			Employee(string lname, string fname, int id, const string log, const string rol) ;
			Employee(const Employee& employe) ;
			~Employee() noexcept;

			void setLogin(const string log) noexcept;
			void setPassword(const string mdp); 
			void setRole(const string rol) noexcept;
			string getLogin() const noexcept;
			string getPassword() const noexcept; 
			string getRole() const noexcept;
			bool nePasUneLettre(const string chaine) noexcept;
			bool nePasUnchiffre(const string chaine) noexcept;
			void display() const override;
			void resetPassword() noexcept;
			string tuple() const override;
			string toString() const override;
			
			Employee& operator=(const Employee& employe) noexcept;
			

	};
}
#endif