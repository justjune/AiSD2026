#pragma once
#include "../L0306_110/L0306_110.h"

template <typename T>
Tree<T>* search_tree(Tree<T>* l, const T& x) {
    if (l == nullptr) {
        return nullptr;
    }
    if (l->item == x) {
        return l;
    }
    if (x < l->item) {
        return search_tree(l->left, x);
    } else {
        return search_tree(l->right, x);
    }
}
