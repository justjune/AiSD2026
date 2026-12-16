#include <iostream>
#include "L0441_144.h"

using namespace std;

int main() {
    item_type a = 10;
    item_type b = 20;

    cout << "Comparing " << a << " and " << b << ": "
              << intcompare(&a, &b) << '\n';

    a = 30;
    b = 20;
    cout << "Comparing " << a << " and " << b << ": "
              << intcompare(&a, &b) << '\n';

    a = 15;
    b = 15;
    cout << "Comparing " << a << " and " << b << ": "
              << intcompare(&a, &b) << '\n';

    cin.get();
    return 0;
}