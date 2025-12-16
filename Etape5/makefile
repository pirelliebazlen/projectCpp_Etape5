.SILENT:

COMP = g++ -Wall -std=c++17   #-DDEBUG
all:	Test5

Test5:	Test5.cpp Car.o Model.o Employee.o Option.o Exception.o OptionException.o PasswordException.o Person.o Actor.o
		g++ Test5.cpp Car.o Model.o Employee.o Option.o Exception.o OptionException.o PasswordException.o Person.o Actor.o -o Test5
		$(COMP) -c Test5.cpp
		echo compilation Test5

Car.o:	Car.cpp Car.h
		g++ Car.cpp -c
		$(COMP) -c Car.cpp
		echo compilation Car.cpp

Model.o:	Model.cpp Model.h
			g++ Model.cpp -c
			echo compilation Model.o

Employee.o:	Employee.cpp Employee.h
			g++ Employee.cpp -c
			$(COMP) -c Employee.cpp
			echo compilation Employee.o


Option.o:	Option.cpp Option.h
			g++ Option.cpp -c
			$(COMP)  -c Option.cpp
			echo compilation Option.cpp

Exception.o:	Exception.cpp Exception.h
				g++ Exception.cpp -c
				$(COMP) -c Exception.cpp
				echo compilation Exception.o

OptionException.o:	OptionException.cpp OptionException.h
					g++ OptionException.cpp -c
				$(COMP) -c Exception.cpp
				echo compilation OptionException.o

PasswordException.o:	PasswordException.cpp PasswordException.h
						g++ PasswordException.cpp -c
						$(COMP) -c PasswordException.cpp
						echo compilation PasswordException.o
Person.o:	Person.cpp Person.h
			g++ Person.cpp -c 
			$(COMP) -c Person.cpp
			echo compilation Person.o

Actor.o:	Actor.cpp Actor.h
			g++ Actor.cpp -c
			$(COMP) -c Actor.cpp
			echo compilation Actor.o

clean:
	rm -r -f *.o Test5

clobber:	clean