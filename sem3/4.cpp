#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
    string vehicleType;
    double distance;   // in km
    double fuelUsed;   // in liters
    double mileage;    // km per liter

public:
    Vehicle(string vType, double dist, double fuel) {
        vehicleType = vType;
        distance = dist;
        fuelUsed = fuel;
        if (fuelUsed != 0) {
            mileage = distance / fuelUsed;
        } else {
            mileage = 0;
        }
    }

    void displayMileage() {
        cout << "Vehicle Type: " << vehicleType << endl;
        cout << "Distance Travelled (km): " << distance << endl;
        cout << "Fuel Used (liters): " << fuelUsed << endl;
        cout << "Mileage (km/liter): " << mileage << endl;
    }
};

int main() {
    Vehicle vehicle1("Car", 350.0, 25.0);
    vehicle1.displayMileage();

    return 0;
}
