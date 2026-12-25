#include <iostream>
using namespace std;

int main() {
    const int SIZE = 17;
    int arr[SIZE];

    arr[0] = 1;
    for (int i = 1; i < SIZE; i++) {
        arr[i] = (arr[i - 1] + 1) * 2;
    }

    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
