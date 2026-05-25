// 10. Create a class such that it should represent the “Location” with longitude and latitude
// as integer data members. The class should have provision to initialize the data members
// of “Location” class using appropriate constructors.
// Consider the statements in the main function:
// Location L1, L2 (100, 150), L3 (50, 75);
// where L1, L2 and L3 are objects of the “Location” class.
// (i). L1 = L2 + x; //where x is an integer and we would like to update longitude of L2, but the
// latitude of L2 should be unchanged and accordingly, L1’s longitude and latitude should get
// updated.
// (ii). L1 = L2 - L3;
// Write a C++ program that will have functions to enable statements (i) and (ii) to be compiled
// and executed. Also, display the resultant “Location”, i.e., L1 after all the operations are
// completed for both the operations mentioned in (i) and (ii).
#include <iostream>
using namespace std;

class Location {
    int longitude;
    int latitude;
public:
    Location() {
        longitude = 0;
        latitude = 0;
    }
    Location(int lon, int lat) {
        longitude = lon;
        latitude = lat;
    }
    Location operator+(int x) {
        return Location(longitude + x, latitude);
    }
    Location operator-(Location L) {
        return Location(longitude - L.longitude, latitude - L.latitude);
    }
    void display() {
        cout << "Longitude: " << longitude << ", Latitude: " << latitude << endl;
    }
};
int main() {
    Location L1, L2(100, 150), L3(50, 75);
    int x = 20;
    L1 = L2 + x;
    cout << "After L1 = L2 + x:" << endl;
    L1.display();
    L1 = L2 - L3;
    cout << "After L1 = L2 - L3:" << endl;
    L1.display();
    return 0;
}
