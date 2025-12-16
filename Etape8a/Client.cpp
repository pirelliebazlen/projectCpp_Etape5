#include "Client.h"
#include <string>
#include <iostream>
#include <sstream> 
using namespace std;
namespace carconfig {
	/***************************************************************************/
	/*****************Constructeur par defaut***********************************/
	/***************************************************************************/
	Client:: Client() :Actor()
	{
		#ifdef DEBUG
			cout<<">> Client: constructeur par defaut<<"<< endl;
		#endif
		setGsm("__");
	}

	/***************************************************************************/
	/*****************Constructeur d'initialisation*****************************/
	/***************************************************************************/
	Client:: Client( string lname, string fname, string gsm) :Actor(lname, fname)
	{
		#ifdef DEBUG
			cout<<">> Client: constructeur d'initialisation<<"<< endl;
		#endif
		setGsm(gsm);
	}
	/***************************************************************************/
	/*****************Constructeur de Copie*************************************/
	/***************************************************************************/

	Client:: Client(const Client& client) :Actor(client)
	{
		#ifdef DEBUG
			cout<<">> Client: constructeur de copie<<"<< endl;
		#endif
		setGsm(client.getGsm());
	}

	/***************************************************************************/
	/***************************Destructeur*************************************/
	/***************************************************************************/

	Client:: ~Client()
	{
		#ifdef DEBUG
			cout<< "Destructeur Client"<<endl;
		#endif
	}
	/***************************************************************************/
	/***************************Setteur*****************************************/
	/***************************************************************************/

	void Client:: setGsm(const string phoneNumber)
	{
		gsm= phoneNumber;
	}
	
	/***************************************************************************/
	/***************************Getteur*****************************************/
	/***************************************************************************/
	string Client:: getGsm() const
	{
		return gsm;
	}

	/***************************************************************************/
	ostream& operator<<(ostream& s, const Client& client) 
	{
		
		s << "<Client>"<<endl;
		s << "<lastName>"<<endl;
		s << client.getLastName()<<endl;
		s << "</lastName>"<<endl;
		s << "<firstName>"<<endl;
		s << client.getFirstName() <<endl;
		s << "</firstName>"<<endl;
		s << "<id>"<<endl;
		s << client.getId()<<endl;
		s << "</id>"<<endl;
		s << "<gsm>"<<endl;
		s << client.getGsm()<<endl;
		s << "</gsm>"<<endl;
		s << "</Client>";

		return s;
	}
	istream& operator>>(istream& s, Client& client) 
	{
		string gsm, lName, fName, id, line;

		getline(s, line); //<Client>
		getline(s, line); //<lastName>
		getline(s, lName); 
		getline(s, line); //</lastName>
		getline(s, line); //<firstName>
		getline(s, fName); 
		getline(s, line); //</firstName>
		getline(s, line); //<id>
		getline(s, id);
		getline(s, line); //</id>
		getline(s, line); //<gsm>
		getline(s, gsm);
		getline(s, line); //</gsm>
		getline(s, line); //</Client>

		client.setLastName(lName);
		client.setFirstName(fName);
		client.setId(stoi(id));
		client.setGsm(gsm);

		return s;


	}
	Client& Client:: operator=(const Client& client) 
	{
		setLastName(client.getLastName());
		setFirstName(client.getFirstName());
		setId(client.getId());
		setGsm(client.getGsm());

		return *this;
	}

	string Client:: toString() const
	{ 
		ostringstream  s;
			s << "<< [" << "C"<< getId()<< "]" << getLastName() << getFirstName() <<" >>"<< endl;

		return s.str();
	}
	string Client:: tuple() const
	{
		ostringstream s;
		
		s<< getId()<<";"<< getLastName() <<";"<< getFirstName()<<";"<< getGsm()<<" >>"<< endl;

		return s.str();
	}
	void Client:: display() const
	{
		cout <<"Client display()"<<endl;
		cout<<"Client : ";

		Actor::display();
		cout << "Numero de telephone : " << gsm << endl;
	}
	bool Client::operator<(const Client& client) const
	{
		if( this->getLastName() < client.getLastName())
		{
			return true;
		}
		return false;
	}


}