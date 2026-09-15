#include "RoboticArm.h"
#include <iostream>

RoboticArm::RoboticArm(double x, double y, double z){
	this->x = x;
	this->y = y;
	this->z = z;
	hold = false;
}

double RoboticArm::get_x(){
	return x;
}

double RoboticArm::get_y(){
	return y;
}

double RoboticArm::get_z(){
	return z;
}

bool RoboticArm::get_hold(){
	return hold;
}

void RoboticArm::grab(){
	if(hold){
		std::cout << "Object already being held" << std::endl;
	}else{
		std::cout << "Object now being held" << std::endl;
		hold = true;
	}
}

void RoboticArm::release(){
	if(hold){
		std::cout << "Object has been released" << std::endl;
		hold = false;
	}else{
		std::cout << "No object is being held" << std::endl;
	}
}

void RoboticArm::move(double x, double y, double z){
	this->x = x;
	this->y = y;
	this->z = z;
	std::cout << "New arm position: " << x <<", "<< y <<", "<< z << std::endl;
}
