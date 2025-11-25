#include<iostream>
#include "Hannah.h"
using namespace std;

int main() {
	//Create a Hannah object named 'ho' and initialize it with the value 23
	//This calls the hannah constructor with 23 as the argument
	//The constructor sets the private member variable 'h' to 23 
	Hannah ho(23);

	//Access the Hannah object 'ho' using the dot operator (.)
	//The dot operator is used to call member fuctions on objects
	//ho.printSomething() calls the printSomething() function defined in the Hannah class
	//This function will print out the value of '' three different ways
	ho.printSomething();

	//Note: This program implicitly returns 0, indicating successful execution
	//(Explicitly writing "return 0;" is optional in the main function)
}