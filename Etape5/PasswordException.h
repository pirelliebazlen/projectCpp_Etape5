#ifndef PASSWORDEXCEPTION_H
#define PASSWORDEXCEPTION_H
#include "Exception.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig
{
	class PasswordException : public Exception
	{
		private:
			int code;

		public:
			PasswordException();
			PasswordException(const string message, int cod);
			PasswordException(const PasswordException& passExcept);
			~PasswordException();
			void setCode(const int cod);
			int getCode() const;
		


	};
}
#endif