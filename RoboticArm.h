// ============================================================================
// RoboticArm.h  --  Header file: DECLARATION of the class RoboticArm
// ----------------------------------------------------------------------------
// A header (.h) only says which attributes and methods exist. The real code of
// the methods is written in RoboticArm.cpp.
// ============================================================================

// Include guard: the three lines #ifndef / #define / #endif make the compiler
// read this file only ONCE, even if several files #include it.
// "rob" is just the name of the guard macro (any unique name works).
#ifndef rob      // "if the name 'rob' has NOT been defined yet..."
#define rob      // "...define it now, so next time this file is skipped"

// A class bundles data (attributes) and the functions that work on it (methods).
class RoboticArm{
	// "private": only code inside the class itself can touch these members.
	private:
		double x, y, z;   // coordinates (x, y, z) of the tip of the arm in 3D space
		bool hold;        // true = the arm is holding an object, false = it is not

	// "public": any code (for example main) can use these members.
	public:
		// Constructor: runs automatically when a RoboticArm is created.
		// The "= 0.0" are default values, so "RoboticArm bob;" starts at (0,0,0)
		// and "RoboticArm bob(1,2,3);" starts at (1,2,3).
		RoboticArm(double x=0.0, double y=0.0, double z=0.0);

		// Getters (consultores): they only read an attribute and return it.
		double get_x();     // returns the x coordinate
		double get_y();     // returns the y coordinate
		double get_z();     // returns the z coordinate
		bool get_hold();    // returns true if an object is being held

		// Actions of the arm.
		void grab();                          // closes the gripper (holds an object)
		void release();                       // opens the gripper (drops the object)
		void move(double x, double y, double z);  // moves the tip to position (x,y,z)
};

#endif   // end of the include guard
