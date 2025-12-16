#include "Garage.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig
{
	void Garage:: addModel(const Model & m)
	{
		#ifdef DEBUG
			cout<<">> Garage: addModel <<"<< endl;
		#endif
		models.push_back(m);
	}
	void Garage:: displayAllModels() const
	{
		#ifdef DEBUG
			cout<<">> Garage: displayallModel <<"<< endl;
		#endif
		for(list<Model>:: const_iterator it =models.begin(); it!=models.end(); it++)
		{
			cout<<(*it).toString()<<endl;
		}
	}
	Model Garage::getModel(int index) const
	{
		#ifdef DEBUG
			cout<<">> Garage: getModel <<"<< endl;
		#endif
		int i=0;
		for(list<Model>:: const_iterator it=models.begin(); it !=models.end(); it++, i++)
		{
			if(i==index-1)
			{
				return *it;
			}
		}
		
		
	}
	void Garage:: addOption(const Option &o)
	{
		#ifdef DEBUG
			cout<<">> Garage: addOption <<"<< endl;
		#endif

		options.push_back(o);
	}
	void Garage::displayAllOptions() const
	{
		#ifdef DEBUG
			cout<<">> Garage: displayallOption <<"<< endl;
		#endif

		for(auto it=options.begin(); it !=options.end(); it++)
		{
			cout<< it->Option::toString()<<endl;
		}
	}
	Option Garage:: getOption(int index)
	{
		#ifdef DEBUG
			cout<<">> Garage: getOption <<"<< endl;
		#endif

		int i=0;
		for(list<Option>:: iterator it=options.begin(); it !=options.end(); it++, i++)
		{
			if(i==index-1)
			{
				return *it;
			}
		}
		
	}
	int Garage:: addClient(string lastName,string firstName,string gsm)
	{
		#ifdef DEBUG
			cout<<">> Garage: addClient <<"<< endl;
		#endif

		Client cli(lastName, firstName, gsm);

		client.insert(cli);

		return cli.getId();
	}
	void Garage:: displayClients() const
	{
		#ifdef DEBUG
			cout<<">> Garage: displayClients<<"<< endl;
		#endif
		for(set<Client>:: const_iterator it=client.cbegin(); it!=client.cend(); it++)
		{
			cout << it->toString()<<endl;
		}
	}
	void Garage::deleteClientByIndex(int index)
	{
		#ifdef DEBUG
			cout<<">> Garage: deleteClientByIndex <<"<< endl;
		#endif

		int i=0;
		for(auto it=client.begin(); it!=client.end(); )
		{
			if(i==index-1)
			{
				it= client.erase(it);
				return;
			}
			else
			{
				it++;
				i++;
			}
		}

	}
	void Garage::deleteClientById(int id)
	{
		#ifdef DEBUG
			cout<<">> Garage: deleteClientById <<"<< endl;
		#endif

		for(set<Client>:: iterator it= client.begin(); it!=client.end(); )
		{
			if(it->getId()==id)
			{
				client.erase(it);
				it=client.end();
			}
			else
			{
				it++;
			}
		}
	}
	Client Garage:: findClientByIndex(int index) const 
	{
		#ifdef DEBUG
			cout<<">> Garage: findClientByIndex<<"<< endl;
		#endif

		int i=0;
		for(auto it=client.begin(); it!=client.end();it++,i++)
		{
			if(i==index-1)
			{
				return *it;

			}

		}
		
	}
	Client Garage::findClientById(int id) const
	{
		#ifdef DEBUG
			cout<<">> Garage: findClientById<<"<< endl;
		#endif
		for(set<Client>:: const_iterator it=client.begin(); it!=client.end();it++)
		{
			if(it->getId()==id)
			{
				return *it;

			}

		}
		
	}
	int Garage::addEmployee(string lastName,string firstName,string login, string role)
	{
		#ifdef DEBUG
			cout<<">> Garage: addEmployee<<"<< endl;
		#endif

		Employee emp(lastName, firstName, login, role);
		employee.insert(emp);
		return emp.getId();
	}
	void Garage:: displayEmployees() const
	{
		#ifdef DEBUG
			cout<<">> Garage: displayEmployees()<<"<< endl;
		#endif

		for(set<Employee>:: const_iterator it= employee.begin(); it!=employee.end(); it++)
		{
			cout<< it->toString()<<endl;
		}
	}
	void Garage::deleteEmployeeByIndex(int index)
	{
		#ifdef DEBUG
			cout<<">> Garage: deleteEmployeeByIndex()<<"<< endl;
		#endif

		int i=0;
		for(set<Employee>:: iterator it= employee.begin(); it!= employee.end();)
		{
			if(i==index-1)
			{
				it= employee.erase(it);
				it=employee.end();
			}
			else
			{
				i++;
				it++;
			}
		}
	}
	void Garage::deleteEmployeeById(int id)
	{
		#ifdef DEBUG
			cout<<">> Garage: deleteEmployeeById()<<"<< endl;
		#endif

		for(set<Employee>:: iterator it= employee.begin(); it!=employee.end(); )
		{
			if(it->getId()==id)
			{
				employee.erase(it);
				it=employee.end();
			}
			else
			{
				it++;
			}
		}
	}

	Employee Garage::findEmployeeByIndex(int index) const
	{
		#ifdef DEBUG
			cout<<">> Garage: findEmployeeByIndex()<<"<< endl;
		#endif

		int i=0;
		for(set<Employee>:: const_iterator it= employee.begin(); it!=employee.end(); it++, i++)
		{
			if(i==index-1)
			{
				return *it;
			}
		}
		
	}
	Employee Garage:: findEmployeeById(int id) const
	{
		#ifdef DEBUG
			cout<<">> Garage: findEmployeeById()<<"<< endl;
		#endif

		for(auto it=employee.begin(); it!= employee.end(); it++)
		{
			if(it->getId()==id)
			{
				return *it;
			}
		}
		
	}




}