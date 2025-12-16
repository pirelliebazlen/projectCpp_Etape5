#ifndef XMLFILESERIALIZEREXCEPTION
#define XMLFILESERIALIZEREXCEPTION
#include<string>
#include "Exception.h"

using namespace std;
namespace carconfig
{
	class XmlFileSerializerException :public Exception
	{
		private:
			int code;
			
		public:
			static const int NOT_ALLOWED;
			static const int FILE_NOT_FOUND;
			static const int END_OF_FILE;
			XmlFileSerializerException();
			XmlFileSerializerException(int code, const string message);
			XmlFileSerializerException(const XmlFileSerializerException& copieXml);
			~XmlFileSerializerException();
			void setCode(int cod);
			int getCode() const;

	};
}


















#endif