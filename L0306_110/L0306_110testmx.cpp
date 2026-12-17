#include <iostream>
#include "L0306_110.h"

int main() {
    Tree<int>* root = new Tree<int>(10);
    root->left = new Tree<int>(5, root);
    root->right = new Tree<int>(15, root);

    std::cout << "Корень дерева: " << root->item << "\n";
    std::cout << "Левый потомок: " << root->left->item << "\n";
    std::cout << "Правый потомок: " << root->right->item << "\n";

    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
