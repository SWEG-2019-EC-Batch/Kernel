#include <iostream>
using namespace std;

int main() {
    int voltage[] = {5, 15, 25, 35, 45, 55, 65};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i++) {
        if (i % 2 == 0) {
            cout << voltage[i] << " ";
        }
    }

    cout << endl;

    cout << "Elements at odd indexes: ";
    for (int i = 0; i < size; i++) {
        if (i % 2 != 0) {
            cout << voltage[i] << " ";
        }
    }

    return 0;
}