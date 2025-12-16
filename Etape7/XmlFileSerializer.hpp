#ifndef XMLFILESERIALIZER_HPP
#define XMLFILESERIALIZER_HPP
#include <string>
#include <fstream>
#include "XmlFileSerializerException.h"
#include <iostream>
#include <cstring>
#include <fstream>
using namespace std;
namespace carconfig
{
	template <typename T>
	class XmlFileSerializer
	{
		
		private:
			fstream file;
			string filename;
			char mode;
			string collectionName;
			
		public:
			static const char READ;
			static const char WRITE;
			XmlFileSerializer() =delete;
			XmlFileSerializer(const string &fn, char m, const string& cn="entities");
			XmlFileSerializer(const XmlFileSerializer& xml) =delete;
			~XmlFileSerializer();
			string getFilename() const ;
			string getCollectionName() const;
			bool isReadable() const;
			bool isWritable() const;
			XmlFileSerializer<T>& operator=(const XmlFileSerializer<T>& xml) =delete;
			void write(const T& val);
			T read();
		

	};
	
}
#include "XmlFileSerializer.ipp"
#endif