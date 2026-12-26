#include <iostream>
using namespace std;

int main() {
    const int ARRAY_LENGTH = 17;
    int numbers[ARRAY_LENGTH];

    numbers[0] = 1;

    for (int i = 1; i < ARRAY_LENGTH; i++) {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }

    cout << "Elements of the array are: " << endl;

    for (int i = 0; i < ARRAY_LENGTH; i++) {
        cout << numbers[i] << " ";
    }

    return 0;
}