#ifndef EXCEPTION_H
#define EXCEPTION_H
#include <string>
using namespace std;

namespace carconfig{
	class Exception{
			private:
				string message;
			public:

				Exception(const string mess);
				~Exception();
				void setMessage(const string mess);
				string getMessage() const;

	};
}


#endif