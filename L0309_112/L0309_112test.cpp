#include <iostream>
#include "L0309_112.h"

int main() {
    Tree<int>* root = new Tree<int>(10);
    root->left = new Tree<int>(5, root);
    root->right = new Tree<int>(15, root);

    std::cout << "Симметричный обход дерева: ";
    traverse_tree(root);
    std::cout << "\n";

    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
