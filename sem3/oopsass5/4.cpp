#include <iostream>
using namespace std;

class TravelCost {
public:
    float calculateCost(float distance, float fuelEfficiency, float fuelPrice) {
        return (distance / fuelEfficiency) * fuelPrice;
    }

    float calculateCost(float distance, float pricePerKm) {
        return distance * pricePerKm;
    }

    float calculateCost(float distance, float basePricePerKm, int classType) {
        float cost = distance * basePricePerKm;
        if (classType == 2)
            cost += cost * 0.4; // 40% extra for AC
        return cost;
    }
};

int main() {
    TravelCost tc;
    float distance, fuelEff, fuelPrice, pricePerKm, basePrice;
    int classType;

    cout << "Car Travel\nEnter distance, fuel efficiency, fuel price: ";
    cin >> distance >> fuelEff >> fuelPrice;
    cout << "Travel Cost: " << tc.calculateCost(distance, fuelEff, fuelPrice) << "\n\n";

    cout << "Flight Travel\nEnter distance and price/km: ";
    cin >> distance >> pricePerKm;
    cout << "Travel Cost: " << tc.calculateCost(distance, pricePerKm) << "\n\n";

    cout << "Train Travel\nEnter distance, base price/km, class type (1 = Sleeper, 2 = AC): ";
    cin >> distance >> basePrice >> classType;
    cout << "Travel Cost: " << tc.calculateCost(distance, basePrice, classType) << "\n";

    return 0;
}
