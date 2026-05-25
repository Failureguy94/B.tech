#include <iostream>
using namespace std;

class CalorieCalculator {
public:
    float calculateCalories(int timeMinutes, float weightKg) {
        return (3.5 * weightKg * timeMinutes) / 200;
    }

    float calculateCalories(int timeMinutes, float speedKmh, float weightKg) {
        float MET = 0;
        if (speedKmh == 8.0) MET = 8.3;
        else if (speedKmh == 10.0) MET = 10.0;
        else if (speedKmh == 12.0) MET = 11.5;
        else MET = 8.0;

        return 0.0175 * MET * weightKg * timeMinutes;
    }

    float calculateCalories(float distanceKm, int timeMinutes, float terrainFactor, float weightKg) {
        float baseCalories = 0.021 * weightKg * timeMinutes;
        return baseCalories * terrainFactor;
    }
};

int main() {
    CalorieCalculator cc;
    int time;
    float weight, speed, distance, terrain;

    cout << "Walking\nEnter time (minutes) and weight (kg): ";
    cin >> time >> weight;
    cout << "Calories Burned: " << cc.calculateCalories(time, weight) << "\n\n";

    cout << "Running\nEnter time, speed (km/h), and weight: ";
    cin >> time >> speed >> weight;
    cout << "Calories Burned: " << cc.calculateCalories(time, speed, weight) << "\n\n";

    cout << "Cycling\nEnter distance (km), time (min), terrain factor, and weight: ";
    cin >> distance >> time >> terrain >> weight;
    cout << "Calories Burned: " << cc.calculateCalories(distance, time, terrain, weight) << "\n";

    return 0;
}
