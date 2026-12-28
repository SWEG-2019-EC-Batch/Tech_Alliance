#include <iostream>
using namespace std;

int main() {
    // First four elements are initialized, the rest are set to 0
    int numbers[10] = {2, 4, 6, 8};

    // Read the remaining six elements and multiply each by 2
    for (int i = 4; i < 10; i++) {
        cout << "Enter element " << i << ": ";
        cin >> numbers[i];
        numbers[i] *= 2;
    }

    // Display all elements
    cout << "All elements of the array: ";
    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
