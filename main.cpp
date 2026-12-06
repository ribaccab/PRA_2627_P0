// ============================================================================
// main.cpp  --  Test program for RoboticArm
// ----------------------------------------------------------------------------
// Creates an arm called "bob", moves it and makes it grab an object,
// printing information on the screen at each step.
// ============================================================================

#include <iostream>        // std::cout / std::endl for printing
#include "RoboticArm.h"    // our class

// main(): the program starts running here.
int main(){
	RoboticArm bob;   // create an arm with the default constructor -> position (0,0,0)

	// Print the initial position using the getters.
	std::cout << "Bob created, initial position: "<<bob.get_x()<<", "<<bob.get_y()<<", "<<bob.get_z()<<std::endl;
	std::cout << "Bob to be moved"<<std::endl;

	// Move the arm (move() also prints "New arm position: ...").
	bob.move(12.3,25.9,15686.5);
	// Print the position again to confirm it changed.
	std::cout <<"Bob new postition: "<<bob.get_x()<<", "<<bob.get_y()<<", "<<bob.get_z()<<std::endl;

	// Show whether bob is holding something (condition ? "TRUE" : "FALSE" is a
	// one-line if/else that picks one of the two texts).
	std::cout<<std::endl<<"Bob is currently holding something: "<<(bob.get_hold() ? "TRUE" : "FALSE")<<std::endl;
	std::cout<<"Bob to now grab something"<<std::endl;
	bob.grab();   // grab() prints its own message and sets hold = true
	std::cout<<"Bob is currently holding something: "<<(bob.get_hold() ? "TRUE" : "FALSE")<<std::endl;

	return 0;   // 0 means "the program finished correctly"
}
