#include "XmlFileSerializer.hpp"
#include <iostream>   
#include <sstream>
using namespace std;

namespace carconfig
{
	template <typename T>
	const char XmlFileSerializer<T>:: READ = 'R';
	template <typename T>
	const char XmlFileSerializer<T>:: WRITE = 'W';
	/************************************************************************************************/
	/*****************************Constructeur d'initialisation**************************************/
	/************************************************************************************************/
	template <typename T>
	XmlFileSerializer<T>::XmlFileSerializer(const string &fn, char m, const string &cn)
	{
		#ifdef DEBUG
			cout<<"constructeur par defaut"<<endl;
		#endif
		if(m == READ)
		{

			file.open(fn, ios::in);
			
			if(!file.is_open())
			{
				throw XmlFileSerializerException(2, "FILE_NOT_FOUND");
			}
			else
			{
				file.clear();
				file.seekg(0, ios:: beg);
				filename=fn;
				mode=m;
				string tag;
				getline(file,tag);
				cout<<"balise: "<<tag<<endl;
				getline(file,tag);

				cout<<"balise: "<<tag<<endl;
				for(char c : tag)
				{
					if(c !='<' && c!='>')
					{
						collectionName+=c;

					}
				}
			
			}
		}
		if(m== WRITE)
		{
			file.open(fn, ios::out | ios:: trunc);
			if(file.is_open())
			{
				filename=fn;
				collectionName = cn;
				mode=m;
				file << "<?xml version=\"1.0\" encoding=\"UTF-8\"?>"<<endl;
				file<<"<"<< collectionName<<">"<<endl;
			
			}

		}
		

	}


	/************************************************************************************************/
	/*************************************Destructeur ***********************************************/
	/************************************************************************************************/
	template <typename T>
	XmlFileSerializer<T>::~XmlFileSerializer()
	{
		#ifdef DEBUG
			cout<<"Destructeur"<<endl;
		#endif
		if(mode== WRITE)
		{	if(file.is_open())
			{
				file<<"</"<<collectionName <<">";
				file.close();
			}
		}
	

	}
	/************************************************************************************************/
	/*************************************Getters***********************************************/
	/************************************************************************************************/
	template <typename T>
	string XmlFileSerializer<T>:: getFilename() const
	{
		return filename;
	}
	template <typename T>
	string XmlFileSerializer<T>:: getCollectionName() const
	{
		return collectionName;
	}
	template <typename T>
	bool XmlFileSerializer<T>:: isReadable() const
	{
		if(mode == READ)
		{
			return true;
		}
		return false;
	}
	template <typename T>
	bool XmlFileSerializer<T>:: isWritable() const
	{
		if(mode==WRITE)
		{
			return true;
		}
		return false;
	}
	template <typename T>
	void XmlFileSerializer<T>:: write(const T& val)
	{
		if(!isWritable())
		{
			throw XmlFileSerializerException(1, "NOT_ALLOWED");
		}

		file << val<<endl;
		
	}
	template <typename T>
	T XmlFileSerializer<T>:: read()
	{
	    if (!isReadable())
	    {
	        throw XmlFileSerializerException(1, "NOT_ALLOWED");
	    }

	    T objet;
	    string line;
	 	streampos pos;
	
	  	pos=file.tellg();
	    file >> line; 
	    if (line == "</" + collectionName + ">")
	        throw XmlFileSerializerException(3, "END_OF_FILE");
	
	    file.seekg(pos);
	    file >> objet;

	    return objet;
	}


}


