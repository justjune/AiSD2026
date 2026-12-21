#include <cassert>
#include <iostream>
#include "L0302_098.h"

int main() {
    list c{2, nullptr};
    list b{2, &c};
    list a{1, &b};

    assert(search_list(nullptr, 1) == nullptr);  // пустой список
    assert(search_list(&a, 1) == &a);            // в начале
    assert(search_list(&a, 2) == &b);            // первое из двух вхождений
    assert(search_list(&a, 99) == nullptr);      // нет в списке

    return 0;
}
