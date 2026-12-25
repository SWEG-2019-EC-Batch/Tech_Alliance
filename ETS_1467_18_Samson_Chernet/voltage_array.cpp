#include <iostream>
using namespace std;

int main() {
  
    int voltage[] = {110, 120, 220, 230, 240, 380};
    int n = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Even index elements: ";
    for (int i = 0; i < n; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    cout << "Odd index elements: ";
    for (int i = 1; i < n; i += 2) {
        cout << voltage[i] << " ";
    }
    cout << endl;

    return 0;
}
