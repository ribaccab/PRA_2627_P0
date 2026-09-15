#include <iostream>
#include "RoboticArm.h"

int main(){
	RoboticArm bob;
	
	std::cout << "Bob created, initial position: "<<bob.get_x()<<", "<<bob.get_y()<<", "<<bob.get_z()<<std::endl;
	std::cout << "Bob to be moved"<<std::endl;
	bob.move(12.3,25.9,15686.5);
	std::cout <<"Bob new postition: "<<bob.get_x()<<", "<<bob.get_y()<<", "<<bob.get_z()<<std::endl;

	std::cout<<std::endl<<"Bob is currently holding something: "<<(bob.get_hold() ? "TRUE" : "FALSE")<<std::endl;
	std::cout<<"Bob to now grab something"<<std::endl;
	bob.grab();
	std::cout<<"Bob is currently holding something: "<<(bob.get_hold() ? "TRUE" : "FALSE")<<std::endl;

	return 0;	
}
