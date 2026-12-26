#include <iostream>
using namespace std;

int main() {
    int arr[10] = {1, 2, 3, 4};   // first 4 elements

    cout << "Enter 6 numbers: ";
    for (int i = 4; i < 10; i++) {
        cin >> arr[i];
        arr[i] *= 2;   // multiply by 2
    }

    cout << "All elements: ";
    for (int i = 0; i < 10; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
