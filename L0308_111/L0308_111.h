#pragma once
#include "../L0306_110/L0306_110.h"

template <typename T>
Tree<T>* find_minimum(Tree<T>* t) {
    if (t == nullptr) {
        return nullptr;
    }
    Tree<T>* min = t;
    while (min->left != nullptr) {
        min = min->left;
    }
    return min;
}
