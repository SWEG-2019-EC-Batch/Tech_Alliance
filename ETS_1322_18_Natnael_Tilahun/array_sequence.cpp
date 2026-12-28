#include <iostream>
using namespace std;

int main() {
    int numbers[17];
    numbers[0] = 1; 

    // Each element is (previous + 1) * 2
    for (int i = 1; i < 17; i++) {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }

    cout << "Array elements: ";
    for (int i = 0; i < 17; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
