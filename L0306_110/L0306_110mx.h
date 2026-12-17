#pragma once

template <typename T>
struct Tree {
    T item;
    Tree* parent;
    Tree* left;
    Tree* right;

    Tree(const T& val, Tree* p = nullptr)
        : item(val), parent(p), left(nullptr), right(nullptr) {}
};
