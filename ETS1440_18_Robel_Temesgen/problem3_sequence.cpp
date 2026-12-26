#include <iostream>
using namespace std;

int main() {
    int numbers[17];

    // The first element is 1.
    numbers[0] = 1;

    // Each next element is (previous element + 1) * 2.
    for (int i = 1; i < 17; i++) {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }

    cout << "The 17 array elements are: ";
    for (int i = 0; i < 17; i++) {
        cout << numbers[i] << " ";
    }

    cout << endl;
    return 0;
}
