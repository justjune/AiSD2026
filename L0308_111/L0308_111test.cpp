#include <iostream>
#include "L0308_111.h"

int main() {
    Tree<int>* root = new Tree<int>(10);
    root->left = new Tree<int>(5, root);
    root->left->left = new Tree<int>(2, root->left);
    root->right = new Tree<int>(15, root);

    Tree<int>* min_node = find_minimum(root);
    if (min_node != nullptr) {
        std::cout << "Минимальный элемент: " << min_node->item << "\n";
    }

    delete root->left->left;
    delete root->left;
    delete root->right;
    delete root;
    return 0;
}
