#include "OptionException.h"
#include <string>
#include <iostream>
#define DEBUG
using namespace std;

namespace carconfig {
/***********************************************************************/
/******************Constructeur par defaut******************************/
/***********************************************************************/

OptionException:: OptionException() : Exception("Erreur OptionE")
{
	#ifdef DEBUG
	cout << "Constructeur par defaut OptionException" <<endl;
	#endif
}
/***********************************************************************/
/******************Constructeur d'initialisation*************************/
/***********************************************************************/

OptionException:: OptionException(const string message) : Exception(message)
{
	#ifdef DEBUG
		cout << "Constructeur d'initialisation OptionException" <<endl;
	#endif
}
/***********************************************************************/
/******************Constructeur de Copie *******************************/
/***********************************************************************/

OptionException:: OptionException(const OptionException& opexcept): Exception(opexcept)
{
	#ifdef DEBUG
	cout << "Constructeur de copie OptionException" <<endl;
	#endif
}

/***********************************************************************/
/******************Destructeur******************************************/
/***********************************************************************/

OptionException:: ~OptionException() 
{
	#ifdef DEBUG
	cout << "Destructeur de OptionException" <<endl;
	#endif
}

}