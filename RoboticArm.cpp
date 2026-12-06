// ============================================================================
// RoboticArm.cpp  --  IMPLEMENTATION of the class RoboticArm
// ----------------------------------------------------------------------------
// Here is the real code of every method declared in RoboticArm.h.
// "RoboticArm::" before a function name means "this function belongs to the class".
// ============================================================================

#include "RoboticArm.h"   // our own header (quotes "" for our files, <> for the standard library)
#include <iostream>       // std::cout and std::endl, to print messages on the screen

// Constructor: sets the starting position and says the gripper is empty.
RoboticArm::RoboticArm(double x, double y, double z){
	this->x = x;      // "this->x" is the attribute; "x" alone is the parameter
	this->y = y;      // same for y
	this->z = z;      // same for z
	hold = false;     // a new arm is not holding anything
}

// Getter of x: just returns the stored value.
double RoboticArm::get_x(){
	return x;
}

// Getter of y: just returns the stored value.
double RoboticArm::get_y(){
	return y;
}

// Getter of z: just returns the stored value.
double RoboticArm::get_z(){
	return z;
}

// Getter of hold: tells if the arm is holding an object.
bool RoboticArm::get_hold(){
	return hold;
}

// grab(): tries to pick an object up.
void RoboticArm::grab(){
	if(hold){
		// Already holding something, so nothing changes; we only print a message.
		std::cout << "Object already being held" << std::endl;
	}else{
		std::cout << "Object now being held" << std::endl;
		hold = true;   // now the arm holds the object
	}
}

// release(): tries to drop the object.
void RoboticArm::release(){
	if(hold){
		std::cout << "Object has been released" << std::endl;
		hold = false;  // now the gripper is empty
	}else{
		// There was nothing to release, so nothing changes.
		std::cout << "No object is being held" << std::endl;
	}
}

// move(): sets a new position for the tip of the arm.
// The parameters have the same names as the attributes, so "this->" is needed
// to tell them apart: this->x is the attribute, x is the parameter.
void RoboticArm::move(double x, double y, double z){
	this->x = x;
	this->y = y;
	this->z = z;
	// Print the new position (here x, y, z are the parameters, which now
	// have the same values as the attributes).
	std::cout << "New arm position: " << x <<", "<< y <<", "<< z << std::endl;
}
