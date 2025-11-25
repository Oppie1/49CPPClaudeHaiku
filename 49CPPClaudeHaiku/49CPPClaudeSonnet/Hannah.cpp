#include<iostream>
#include "Hannah.h"
using namespace std;

//Constructor: Initializes the hannah object with an integer value. The member initilizer list (the ":h(num)" part) directly
//initializes the member variable 'h'. This is more efficient tyan asigning the value inside the constructor body

Hannah::Hannah(int num)
	: h(num) {
	//Member initializer list syntax ": h(num)". This set the private member variable 'h' equal to the parameter 'num'
	//Initializer lists are preferred because they construct/initialize members before the constructor body runs

}

//This function demonstrates three different ways to access the member variable'h'
//All three methods are equivalent and will produce the same output

void Hannah :: printSomething() {
	//Method 1: Direct member access (implicit use of 'this')
	//When you reference a member variable directly, the compiler automatically uses the 'this' pointer
	//This is the most common and readable way to access the member variables
	cout << "h=" << h << endl;
	//Method 2: //Explicit 'this' pointer with arrow operator(->)
	//The 'this' pointer is a special pointer that points to the current object
	//The arrow operator (->) is used to de4reference the pointer and access the member
	//This is equivalent to: this->
	//Syntax: pointer-> member is the same as (*pointer). member
	cout << "this->" << this->h << endl;

	//Method 3: Dereferencing 'this' pointer with dot operator(.)
	//(*this) dereferences the 'this' pointer, giving us the actual object
	//Then we use the dot operator(.) to access the member variable 'h'
	//This is the most explisit way to show we're acessing through the pointer
	//Syntax: (*pointer).member is the same as pointer->member
	cout << "(*this).h=" << (*this).h << endl;
}