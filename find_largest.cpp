#include <iostream>
using namespace std;

int main() {
    int n, value, largest;

    cout << "How many numbers? ";
    cin >> n;

    // Step 1: Initialize largest with the first value
    cin >> largest;

    // Step 2: Loop through remaining values
    for (int i = 1; i < n; i++) {
        cin >> value;

        if (value > largest) {
            largest = value;
        }
    }

    // Step 3: Output result
    cout << "Largest value = " << largest << endl;

    return 0;
}
