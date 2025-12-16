#ifndef CAR_H
#define CAR_H
#include "Car.h"
#include "Model.h"
#include "Option.h"
#include "OptionException.h"
#include <iostream>
#include<string>
using namespace std;

namespace carconfig {
	class Car{

		friend Car operator+(const Option &op, const Car &c) noexcept;
		friend ostream& operator<<(ostream &s, const Car& c) noexcept;
		private:
			string name;
			Model model;
			Option *options[5];
			int verificationPrice(const Car& c) noexcept;

		public:
			Car () noexcept;
			Car(string n, Model m) noexcept;
			Car(const Car &c) noexcept;
			~Car() noexcept;

			void setName(string n) noexcept;
			void setModel(const Model m) noexcept;
			string getName() const noexcept;
			Model getModel() const noexcept;
			

			void display() const noexcept;
			void addOption(const Option &opt);
			void removeOption(string code); 
			float getPrice() noexcept;

			Car& operator=(const Car& c) noexcept;
			Car operator+(const Option& op) noexcept;
			Car operator-(const Option& op) noexcept;
			Car operator-(string option) noexcept;
			int operator<(const Car& c) noexcept;
			int operator>(const Car& c) noexcept;
			int operator==(const Car& c) noexcept;
			Option* operator[](int i) noexcept;

		

	};
}
#endif