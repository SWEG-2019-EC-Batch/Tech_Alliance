#include <iostream>
using namespace std;

int main() {
    int voltage[] = {220, 110, 12, 5, 9, 24, 48};   // size is set by the values
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Even index: ";
    for (int i = 0; i < size; i += 2) cout << voltage[i] << " ";

    cout << "\nOdd index: ";
    for (int i = 1; i < size; i += 2) cout << voltage[i] << " ";
    cout << endl;

    return 0;
}
