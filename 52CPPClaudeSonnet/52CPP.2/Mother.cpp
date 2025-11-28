#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;

//Constructor implementation
//This is called automatically when a Mother object is created
Mother::Mother() {
	//Empty constuctor body - no initialzation needed for this example
}

//Implemenation of the sayName() function
//This function is part of the Mother (base) class and can be inherited by Daughter
void Mother::sayName() {
	cout << "I am the sayName function. Part of base class Mother. Daughter can inherit me" << endl;
}