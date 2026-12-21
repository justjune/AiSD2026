#include <cassert>
#include <iostream>
#include "L0306_109.h"

int main() {
    tree root{5, nullptr, nullptr, nullptr};
    tree left{3, &root, nullptr, nullptr};
    tree right{8, &root, nullptr, nullptr};
    root.left = &left;
    root.right = &right;

    assert(root.parent == nullptr);
    assert(root.left->item == 3);
    assert(root.right->item == 8);
    assert(left.parent == &root);
    assert(right.parent == &root);
    assert(left.left == nullptr && left.right == nullptr);

    return 0;
}
