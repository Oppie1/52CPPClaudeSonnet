#pragma once

//Mother is the BASE CLASS in this inheritance example
class Mother
{
public:
	//Constructor: automatically called when a Mother object is created
	//Note: Constructors are NOT inherited by derived class

	Mother();
	//Public member function that CAN beinherited by derived classes
	//Any class that inherits from Mother wil have access to this fuction
	void sayName();
};

