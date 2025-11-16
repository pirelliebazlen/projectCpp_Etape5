#include "Exception.h"
#include <string>
#include <iostream>
#define DEBUG
using namespace std;

namespace carconfig {
	/*******************************************************************************/
/*********************Constructeur d'initialisation*****************************/
/*******************************************************************************/


Exception:: Exception(const string mess)
{
	#ifdef DEBUG
		cout<<"constructeur d'initialisation Exception"<<endl;
	#endif
	setMessage(mess);
}

void Exception:: setMessage(const string mess)
{
	message = mess;

} 
string Exception:: getMessage() const
{
	return message;
}
}