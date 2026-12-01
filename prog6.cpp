#include <iostream>
using namespace std;

class Car
{
protected:
	bool state_on; // Tracks if the car is on or not
	int VIN; // Holds the Vehicle Identification Number

public:
	Car() {}; // Default; required if you don't call a parent constructor in the child constructor
	Car(int in_VIN) { VIN = in_VIN; state_on = false; }

	virtual void turnOn(void) {};
	virtual void turnOff(void) {};
	virtual void printDetails(void) {};
};

class InternalCombustionCar : public Car
{
private:
	int cylinderCount;

public: 
	InternalCombustionCar(int in_VIN, int in_cylinderCount) : Car(in_VIN) // Constructor
	{
		cylinderCount = in_cylinderCount;
	}

	void turnOn(void) { state_on = true; cout << "IC Car on!" << endl; }
	void turnOff(void) { state_on = false; cout << "IC Car off!" << endl; }
	void printDetails(void)
	{
		cout << "IC car" << endl; 
		cout << "--VIN: " << VIN << endl;
		cout << "--State: " << (state_on == true ? "ON" : "OFF") << endl;
		cout << "--Cylinder Count: " << cylinderCount << endl;
	}
};

class ElectricCar : public Car
{
public: 
	ElectricCar(int in_VIN) : Car(in_VIN) {} // Constructor

	void turnOn(void) { state_on = true; cout << "E Car on!" << endl; }
	void turnOff(void) { state_on = false; cout << "E Car off!" << endl; }
	void printDetails(void)
	{
		cout << "E car" << endl; 
		cout << "--VIN: " << VIN << endl;
		cout << "--State: " << (state_on == true ? "ON" : "OFF") << endl;
	}
};

class SoapBoxCar : public Car {
protected:
	bool has_brakes;
	bool has_steering;

public:
	SoapBoxCar(int in_VIN, bool in_brakes, bool in_steering, bool state_in) : Car(in_VIN) {
        has_brakes = in_brakes;
        has_steering = in_steering;
        state_on = state_in;
    }

		void printDetails(void)
		{
            cout << "SoapBoxCar" << endl;
			cout << "--VIN: " << VIN << endl;
			cout << "--State: " << (state_on == true ? "ON" : "OFF") << endl;
			cout << "--Has Brakes: " << (has_brakes == true ? "TRUE" : "FALSE") << endl;
			cout << "--Has Steering: " << (has_steering == true ? "TRUE" : "FALSE") << endl;
		}

};

int main()
{
	InternalCombustionCar myICCar(1234567890, 4);
	ElectricCar myECar(23476911);

	myICCar.turnOn();
	myICCar.printDetails();

	myECar.printDetails();

	SoapBoxCar mySoapCar1(8, true, true, true);
	SoapBoxCar mySoapCar2(9, false, false, true);
	SoapBoxCar mySoapCar3(10, false, true, true);

	mySoapCar1.printDetails();
	mySoapCar2.printDetails();
	mySoapCar3.printDetails();

	return 0;
}
