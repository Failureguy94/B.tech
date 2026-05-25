#include <iostream>
#include <string>
using namespace std;
class Flight {
private:
    string flightNumber;
    string travelClass;
    double totalFare;
    const double baseFare = 3000.0;
public:
    Flight(string number, string tClass) {
        flightNumber = number;
        travelClass = tClass;
        if (travelClass == "Economy" || travelClass == "economy") {
            totalFare = baseFare;
        } else if (travelClass == "Business" || travelClass == "business") {
            totalFare = baseFare * 2;
        } else if (travelClass == "First" || travelClass == "first") {
            totalFare = baseFare * 2.5;
        } else {
            cout << "Invalid travel class!" << endl;
            totalFare = 0;
        }
    }
    void displayFare() {
        cout << "Flight Number: " << flightNumber << endl;
        cout << "Travel Class: " << travelClass << endl;
        cout << "Total Fare: ₹" << totalFare << endl;
        cout << "-----------------------------" << endl;
    }
};
int main() {
    Flight flight1("AI101", "Economy");
    Flight flight2("AI202", "Business");
    Flight flight3("AI303", "First");

    flight1.displayFare();
    flight2.displayFare();
    flight3.displayFare();

    return 0;
}
