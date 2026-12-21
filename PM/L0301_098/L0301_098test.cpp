#include <cassert>
#include <iostream>
#include "L0301_098.h"


int main() {
    list second{2, nullptr};
    list first{1, &second};

    assert(first.item == 1);
    assert(first.next == &second);
    assert(first.next->item == 2);
    assert(second.next == nullptr);

    return 0;
}
