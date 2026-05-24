#include <iostream>
#include <iomanip>

using namespace std;

// unpack a 16-bit hex word back into A, B, D
// reverse of what pack.cpp does — shift right and mask out everything except the bits we need

int main() {
    unsigned short x;
    unsigned short a, b, d;

    cout << "Enter packed hex value (e.g. C692): ";
    cin >> hex >> x;

    // shift right to align each field, then AND with a mask to drop everything else
    // & 7 = keep only 3 bits (0b111), & 1 = keep only 1 bit
    b = (x >> 1) & 7;
    a = (x >> 4) & 7;
    d = (x >> 7) & 1;

    cout << dec << "Unpacked values:" << endl;
    cout << "A = " << a << endl;
    cout << "B = " << b << endl;
    cout << "D = " << d << endl;

    return 0;
}
