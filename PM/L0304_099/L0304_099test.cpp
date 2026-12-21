#include <cassert>
#include <iostream>
#include "L0304_099.h"

int main() {
    list c{3, nullptr};
    list b{2, &c};
    list a{1, &b};
    list other{4, nullptr};

    assert(item_ahead(nullptr, &a) == nullptr);  // пустой список
    assert(item_ahead(&c, &c) == nullptr);       // один узел
    assert(item_ahead(&a, &a) == nullptr);       // перед первым никого
    assert(item_ahead(&a, &b) == &a);
    assert(item_ahead(&a, &c) == &b);
    assert(item_ahead(&a, &other) == nullptr);   // чужой узел

    return 0;
}
