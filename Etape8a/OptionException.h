#ifndef OPTIONEXCEPTION_H
#define OPTIONEXCEPTION_H
#include "Exception.h"
#include <string>
#include <iostream>
using namespace std;

namespace carconfig {
class OptionException : public Exception{

	public:
		OptionException();
		OptionException(const string message);
		OptionException(const OptionException& opExcept);
		~OptionException();
};

}

#endif