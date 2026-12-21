#include <cassert>
#include <iostream>
#include "L0205_075.h"

int main() {
    assert(power(2, 0) == 1);
    assert(power(0, 0) == 1);
    assert(power(0, 5) == 0);

    return 0;
}
