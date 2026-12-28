#include <iostream>
using namespace std;

/*
 * Fills an array of ten integers:
 * the first 4 are preset, and the other 6 come from
 * the user and are stored at twice their value.
 */
int main() {
    const int ARRAY_LENGTH = 10;
    const int PRESET_COUNT = 4;

    // Elements not listed here start as 0
    int valueList[ARRAY_LENGTH] = {10, 20, 30, 40};

    /* ---- Input stage ---- */
    for (int position = PRESET_COUNT; position < ARRAY_LENGTH; position++) {
        int userValue;
        cout << "Enter element " << position + 1 << ": ";
        cin >> userValue;
        valueList[position] = userValue * 2;   // save the doubled number
    }

    /* ---- Output stage ---- */
    cout << "All elements:";
    for (int position = 0; position < ARRAY_LENGTH; position++) {
        cout << " " << valueList[position];
    }
    cout << endl;

    return 0;
}
