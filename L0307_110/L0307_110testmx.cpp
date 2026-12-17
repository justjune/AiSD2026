#include <iostream>
#include "L0307_110.h"

int main() {
    Tree<int>* root = new Tree<int>(10);
    root->left = new Tree<int>(5, root);
    root->right = new Tree<int>(15, root);

    Tree<int>* found = search_tree(root, 15);
    if (found != nullptr) {
        std::cout << "Элемент найден: " << found->item << "\n";
    } else {
        std::cout << "Элемент не найден\n";
    }

    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
