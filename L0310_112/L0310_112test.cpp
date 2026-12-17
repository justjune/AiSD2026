#include <iostream>
#include "L0310_112.h"
#include "../L0309_112/L0309_112.h"

int main() {
    Tree<int>* root = nullptr;
    insert_tree(root, 10);
    insert_tree(root, 5);
    insert_tree(root, 15);
    insert_tree(root, 2);

    std::cout << "Дерево после вставки: ";
    traverse_tree(root);
    std::cout << "\n";

    delete root->left->left;
    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
