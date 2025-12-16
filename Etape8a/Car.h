#ifndef CAR_H
#define CAR_H
#include "Car.h"
#include "Model.h"
#include "Option.h"
#include "OptionException.h"
#include <iostream>
#include <string>
using namespace std;

namespace carconfig {
	class Car{

		friend Car operator+(const Option &op, const Car &c);
		friend ostream& operator<<(ostream &s, const Car& c);
		friend istream& operator>>(istream &s, Car& c);
		private:
			string name;
			Model model;
			Option *options[5];
			int ComparePrice(const Car& c);

		public:
			Car () noexcept;
			Car(string n, Model m) noexcept;
			Car(const Car &c) noexcept;
			~Car();

			void setName(string n) noexcept;
			void setModel(const Model m) noexcept;
			string getName() const;
			Model getModel() const;
			

			void display() const;
			void addOption(const Option &opt);
			void removeOption(string code); 
			float getPrice();

			Car& operator=(const Car& c);
			Car operator+(const Option& op);
			Car operator-(const Option& op);
			Car operator-(string option);
			int operator<(const Car& c);
			int operator>(const Car& c);
			int operator==(const Car& c);
			Option* operator[](int i);


		

	};
}
#endif