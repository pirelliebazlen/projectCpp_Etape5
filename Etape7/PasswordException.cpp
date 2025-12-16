#include "PasswordException.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig {
	/***********************************************************************/
	/**********************Constructeur par defaut**************************/
	/***********************************************************************/
	PasswordException:: PasswordException(): Exception("Erreur survenue dans le Mot de passe")
	{
		#ifdef DEBUG
			cout << "Constructeur par defaut" <<endl;
		#endif
	}
	/***********************************************************************/
	/******************Constructeur d'initialisation************************/
	/***********************************************************************/

	PasswordException:: PasswordException(const string message , int cod) :Exception(message)
	{
		setCode(cod);
	}

	/***********************************************************************/
	/**********************Constructeur de copie****************************/
	/***********************************************************************/
	PasswordException:: PasswordException(const PasswordException& opExcept) :Exception(opExcept)
	{
		#ifdef DEBUG
			cout << "Constructeur de copie" <<endl;
		#endif
	}
	/***********************************************************************/
	/**********************Destructeur *************************************/
	/***********************************************************************/
	PasswordException:: ~PasswordException()
	{
		#ifdef DEBUG
			cout << "Destructeur" <<endl;
		#endif
	}
	/***********************************************************************/
	/*************************Setteur *************************************/
	/***********************************************************************/

	void PasswordException:: setCode(const int cod)
	{
		code = cod;
	}
	/***********************************************************************/
	/*************************Getteur **************************************/
	/***********************************************************************/

	int PasswordException:: getCode() const
	{
		return code;
	}

	
}