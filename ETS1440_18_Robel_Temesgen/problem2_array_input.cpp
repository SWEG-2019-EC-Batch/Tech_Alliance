#include <iostream>
using namespace std;

int main() {
    int numbers[10] = {10, 20, 30, 40};

    // Read the remaining six elements and multiply each by 2.
    for (int i = 4; i < 10; i++) {
        cout << "Enter value for element " << i << ": ";
        cin >> numbers[i];
        numbers[i] *= 2;
    }

    cout << "All array elements: ";
    for (int i = 0; i < 10; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;
    return 0;
}
