#ifndef OPTION_H
#define OPTION_H
#include "OptionException.h"
#include <iostream>
#include <string>

using namespace std;

namespace carconfig {
	class Option
	{
		friend istream& operator>>(istream& s, Option& op) noexcept; 
		friend ostream& operator<<(ostream& s, const Option& op) noexcept;
		private:
			string code;
			string label;
			float price;
		public:
			Option() noexcept;
			Option(string c, string l, float p) noexcept;
			Option(const Option &o) noexcept;
			~Option() noexcept;
			void setCode(string c); 
			void setLabel(string l); 
			void setPrice(float p); 

			string getCode() const noexcept;
			string getLabel() const noexcept;
			float getPrice() const noexcept;
			void display() const noexcept;

			Option operator--(int);  // poste incrementation
			Option& operator--(); 
			string toString() const;
			
			
	};
}
#endif