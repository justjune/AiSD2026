#pragma once
#include <iostream>
#include "../L0306_110/L0306_110.h"

template <typename T>
void process_item(const T& item) {
    std::cout << item << " ";
}

template <typename T>
void traverse_tree(Tree<T>* l) {
    if (l != nullptr) {
        traverse_tree(l->left);
        process_item(l->item);
        traverse_tree(l->right);
    }
}
