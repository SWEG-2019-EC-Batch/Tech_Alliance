#include <iostream>
using namespace std;

int main() {
    int numbers[10] = {5, 10, 15, 20};

    cout << "Enter 6 integers: ";
    for (int i = 4; i < 10; i++) {
        cin >> numbers[i];
        numbers[i] *= 2;
    }

    cout << "All elements: ";
    for (int i = 0; i < 10; i++)
        cout << numbers[i] << " ";

    cout << endl;
    return 0;
}