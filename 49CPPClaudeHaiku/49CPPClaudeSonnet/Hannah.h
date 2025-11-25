#pragma once

//The Hannah class demonstrates object-oriented prgraming concepts
//including constructors, member variables, and encapsulation
class Hannah
{
public:
	//Constructor: Initializes a Hannah object with an integer value
	//When you create a Hannah object, you must provide an int argument
	//Example: Hannah ho(23); creates a Hanah object and passes 23 to the constructor

	Hannah(int);
	//Public member funtion that displays the value of the private member variable 'h'
	//This function demonstrates three equivilaent ways to access member variales
	void printSomething();

private:
	int h;
	//Private member variable that stores an integer value
	//Private means this variable can only be accessed within the Hannah class
	//External code (like main.cppp) cannot directly read or modify this variable
	//Access to 'h' is controlled through public member functions like printSomething()
};

