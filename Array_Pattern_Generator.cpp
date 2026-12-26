#include <iostream>
using namespace std;

int main() {
    int arr[17] = {1};   // first element is 1

    for (int i = 1; i < 17; i++) {
        arr[i] = (arr[i - 1] + 1) * 2;
    }

    for (int i = 0; i < 17; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
