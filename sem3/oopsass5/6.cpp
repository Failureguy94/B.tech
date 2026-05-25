#include <iostream>
using namespace std;

class Ride {
    float baseFare;
public:
    Ride(float bf = 10.0) : baseFare(bf) {}

    float calculateFare(float distance) {
        return baseFare + (distance * 5);
    }

    float calculateFare(float distance, int time) {
        return baseFare + (distance * 5) + (time * 0.5);
    }

    float calculateFare(string type, float distance) {
        float multiplier = 1.0;
        if (type == "Luxury") multiplier = 2.0;
        else if (type == "Pool") multiplier = 0.8;

        return (baseFare + (distance * 5)) * multiplier;
    }
};

int main() {
    Ride r;

    cout << "Distance-based Fare: " << r.calculateFare(10.0f) << "\n";
    cout << "Distance + Time Fare: " << r.calculateFare(10.0f, 15) << "\n";
    cout << "Luxury Ride Fare: " << r.calculateFare("Luxury", 10.0f) << "\n";
    cout << "Pool Ride Fare: " << r.calculateFare("Pool", 10.0f) << "\n";

    return 0;
}
