#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    
    int numbers[SIZE] = {10, 20, 30, 40};

 
    for (int i = 4; i < SIZE; i++) {
        cout << "Enter element " << i << ": ";
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }

    cout << "All elements: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
