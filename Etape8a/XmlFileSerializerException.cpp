#include "XmlFileSerializerException.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig{

const int  XmlFileSerializerException:: NOT_ALLOWED=1;
const int  XmlFileSerializerException:: FILE_NOT_FOUND=2;
const int  XmlFileSerializerException:: END_OF_FILE=3;
/************************************************************************************/
/****************************Constructeur par defaut***************************/
/************************************************************************************/
XmlFileSerializerException:: XmlFileSerializerException() :Exception("Erreur XmlFileSerializer")
{
	#ifdef DEBUG
	cout << "Constructeur par defaut XmlFileSerializer" <<endl;
	#endif

}
/************************************************************************************/
/****************************Constructeur d'initialisation***************************/
/************************************************************************************/
XmlFileSerializerException:: XmlFileSerializerException(int code, string message) :Exception(message)
{
	#ifdef DEBUG
	cout << "Constructeur d'initialisation XmlFileSerializer" <<endl;
	#endif

	setCode(code);

}
/************************************************************************************/
/****************************Constructeur d'initialisation***************************/
/************************************************************************************/
XmlFileSerializerException::XmlFileSerializerException(const XmlFileSerializerException& copieXml) : Exception(copieXml)
{
	#ifdef DEBUG
		cout << "Constructeur de copie" <<endl;
	#endif
	setCode(copieXml.getCode());
}

/************************************************************************************/
/******************************** Destructeur  **************************************/
/************************************************************************************/
XmlFileSerializerException:: ~XmlFileSerializerException()
{
	#ifdef DEBUG
	cout << "Destructeur XmlFileSerializerException" <<endl;
	#endif
}
void XmlFileSerializerException:: setCode(int cod)
{
	code=cod;
}
int XmlFileSerializerException::getCode() const
{
	return code;
}


}