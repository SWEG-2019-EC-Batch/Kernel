#include <iostream>
using namespace std;

int main() {
    const int ARRAY_LENGTH = 10;
    int values[ARRAY_LENGTH] = {3, 6, 9, 12};

    // Read the remaining six elements and multiply each by 2
    for (int i = 4; i < ARRAY_LENGTH; i++) {
        cout << "Enter element " << i << ": ";
        cin >> values[i];

        values[i] = values[i] * 2;
    }

    // Display all elements of the array
    cout << "\nAll elements of the array are: " << endl;

    for (int i = 0; i < ARRAY_LENGTH; i++) {
        cout << values[i] << " ";
    }

    return 0;
}