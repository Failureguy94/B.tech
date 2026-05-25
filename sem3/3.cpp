#include <iostream>
#include <string>
using namespace std;
class ShipCargo {
private:
    string cargoType;
    double weight; 
    double chargePerTon;
    double totalCharge;
public:
    ShipCargo(string cType, double w) {
        cargoType = cType;
        weight = w;
        chargePerTon = 1200.0;
        totalCharge = weight * chargePerTon;
    }

    void displayCharges() {
        cout << "Cargo Type: " << cargoType << endl;
        cout << "Weight (tons): " << weight << endl;
        cout << "Charge per ton: ₹" << chargePerTon << endl;
        cout << "Total Cargo Charges: ₹" << totalCharge << endl;
    }
};

int main() {
    ShipCargo cargo("Electronics", 15.5);
    cargo.displayCharges();

    return 0;
}
