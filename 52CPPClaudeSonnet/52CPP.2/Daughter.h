#pragma once
#include "Mother.h"

//Daughter is the derived class that inherits from Mother
//The "public Mother" means Daughter publicly inherits all public members from Mother

class Daughter: public Mother
{

public: 
	//Constructor: automatically called when a Daughter object is created
	//Note: Even though Daughter doesn't inherit Mother constructor
	//the mother constructor is stil called automatically before this one 
	Daughter();

};

