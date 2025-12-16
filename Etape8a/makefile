.SILENT:

COMP = g++ -Wall -std=c++17 -DDEBUG
all:	Test8a

Test8a:	Test8a.cpp Actor.o Car.o Client.o Model.o Employee.o Person.o Option.o Exception.o OptionException.o PasswordException.o XmlFileSerializerException.o Garage.o
		g++ Test8a.cpp Actor.o Car.o Client.o Model.o Employee.o Person.o Option.o Exception.o OptionException.o PasswordException.o XmlFileSerializerException.o Garage.o -o Test8a
		$(COMP) -c Test8a.cpp
		echo compilation Test8a

Car.o:	Car.cpp Car.h
		g++ Car.cpp -c
		$(COMP) -c Car.cpp
		echo compilation Car.cpp
Client.o:	Client.cpp Client.h 
			g++ Client.cpp -c
			$(COMP) -c Client.cpp
			echo compilation Client.cpp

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



XmlFileSerializerException.o:	XmlFileSerializerException.cpp XmlFileSerializerException.h
								g++ XmlFileSerializerException.cpp  -c -fpermissive 
								$(COMP) -c XmlFileSerializerException.cpp 
								echo compilation XmlFileSerializerException.cpp 

Garage.o:	Garage.cpp Garage.h
			g++ Garage.cpp -c
			$(COMP) -c Garage.cpp
			echo compilation Garage.cpp

clean:
	rm -r -f *.o *.xml Test8a

clobber:	clean

exec:	
	./Test8a