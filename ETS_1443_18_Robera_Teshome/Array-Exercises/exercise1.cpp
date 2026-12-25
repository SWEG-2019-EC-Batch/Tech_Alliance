#include <iostream>
using namespace std;

int main() {
    int voltage[] = {11, 23, 36, 47, 52, 68, 75};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even indexes: ";
    for (int i = 0; i < size; i += 2)
        cout << voltage[i] << " ";

    cout << "\nElements at odd indexes: ";
    for (int i = 1; i < size; i += 2)
        cout << voltage[i] << " ";

    cout << endl;
    return 0;
}