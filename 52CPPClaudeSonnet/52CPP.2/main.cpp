#include <iostream>
#include "Mother.h"
#include "Daughter.h"
using namespace std;


int main() {
	//Create a daughter object
	//Because Daughter inhits from Mother, this object hass access to Mother's public members
	Daughter tina;
	//Call the sayName() function inherited rom the Mother class
	//Even though sayName() is defined in Mother, we can use it with a Daughter object
	tina.sayName();
}