#ifndef OPTION_H
#define OPTION_H
#include "OptionException.h"
#include <iostream>
#include <string>

using namespace std;

namespace carconfig {
	class Option
	{
		friend istream& operator>>(istream& s, Option& op) ; //throw (OptionException);
		friend ostream& operator<<(ostream& s, const Option& op);
		private:
			string code;
			string label;
			float price;
		public:
			Option();
			Option(string c, string l, float p);
			Option(const Option &o);
			~Option();
			void setCode(string c); //throw();
			void setLabel(string l); //throw();
			void setPrice(float p); //throw();

			string getCode() const;
			string getLabel() const;
			float getPrice() const;
			void display() const;

			Option operator--(int); //throw (OptionException); // poste incrementation
			Option& operator--(); //throw (OptionException);
			
	};
}
#endif