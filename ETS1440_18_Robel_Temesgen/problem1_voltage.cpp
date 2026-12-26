#include <iostream>
using namespace std;

int main() {
    // The array size is determined automatically by the number of values.
    int voltage[] = {120, 220, 110, 240, 100, 230, 150};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << "\nElements at odd indexes: ";
    for (int i = 1; i < size; i += 2) {
        cout << voltage[i] << " ";
    }

    cout << endl;
    return 0;
}
