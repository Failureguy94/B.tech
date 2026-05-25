#include <iostream>
#include <chrono> // Must include this

using namespace std;
using namespace std::chrono; // Makes the code much cleaner

void yourAlgorithm() {
    // Example: A heavy loop or a sort function
    for(int i = 0; i < 1000000; i++); 
}

int main() {
    // 1. Capture start time
    auto start = high_resolution_clock::now();

    // 2. Call your function
    yourAlgorithm();

    // 3. Capture end time
    auto stop = high_resolution_clock::now();

    // 4. Calculate duration
    // You can use microseconds, milliseconds, or nanoseconds
    auto duration = duration_cast<microseconds>(stop - start);

    cout << "Time taken by function: " << duration.count() << " microseconds" << endl;

    return 0;
}