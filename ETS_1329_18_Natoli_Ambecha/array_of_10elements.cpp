#include <iostream>
using namespace std;

int main() {
    int arr[10] = {1, 2, 3, 4};

    cout << "Enter the remaining 6 elements:" << endl;

    for (int i = 4; i < 10; i++) {
        cin >> arr[i];
        arr[i] = arr[i] * 2;
    }

    cout << "All elements of the array are:" << endl;

    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
