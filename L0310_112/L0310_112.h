#pragma once
#include "../L0306_110/L0306_110.h"

template <typename T>
void insert_tree(Tree<T>*& l, const T& x, Tree<T>* parent = nullptr) {
    if (l == nullptr) {
        l = new Tree<T>(x, parent);
        return;
    }
    if (x < l->item) {
        insert_tree(l->left, x, l);
    } else {
        insert_tree(l->right, x, l);
    }
}
