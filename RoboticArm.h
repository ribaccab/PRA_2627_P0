#ifndef rob
#define rob

class RoboticArm{
	private:
		double x, y, z;
		bool hold;
	public:
		RoboticArm(double x=0.0, double y=0.0, double z=0.0);

		double get_x();
		double get_y();
		double get_z();
		bool get_hold();

		void grab();
		void release();
		void move(double x, double y, double z);
};

#endif
