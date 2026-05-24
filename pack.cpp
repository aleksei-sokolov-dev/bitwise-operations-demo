#include <iostream>
#include <iomanip>

using namespace std;

// pack three values (A, B, D) into a 16-bit word
// the base mask is 0xC600 — bits 15-14 and 10-9 are fixed by the task
// layout: [15-14: 11] [13-12: 00] [10-9: 11] [8: 0] [7: D] [6-4: A] [3-1: B] [0: 0]

int main() {
    unsigned short a, b, d;

    // 0xC600 = 1100 0110 0000 0000
    // these upper bits are fixed, we just OR in our values below
    unsigned short x = 0xC600;

    cout << "Enter A (0-7): ";
    cin >> a;

    // A fits in 3 bits, max value is 7
    if (a > 7) {
        cout << "A is too large, must be 0-7" << endl;
        return 1;
    }

    cout << "Enter B (0-7): ";
    cin >> b;

    // B also fits in 3 bits
    if (b > 7) {
        cout << "B is too large, must be 0-7" << endl;
        return 1;
    }

    cout << "Enter D (0-1): ";
    cin >> d;

    // D is a single bit flag
    if (d > 1) {
        cout << "D is too large, must be 0 or 1" << endl;
        return 1;
    }

    // shift each value to its position and OR into x
    x = x | (b << 1); // B goes into bits 3-1
    x = x | (a << 4); // A goes into bits 6-4
    x = x | (d << 7); // D goes into bit 7

    cout << "Packed result: " << hex << uppercase << x << endl;

    return 0;
}
