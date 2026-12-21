#include <cassert>
#include <iostream>
#include "L0303_099.h"

int main() {
    list *head = nullptr;

    insert_list(&head, 10);  // вставка в пустой список
    assert(head != nullptr);
    assert(head->item == 10);
    assert(head->next == nullptr);

    list *old_head = head;
    insert_list(&head, 20);  // новый элемент становится первым
    assert(head->item == 20);
    assert(head->next == old_head);

    while (head != nullptr) {
        list *next = head->next;
        delete head;
        head = next;
    }

    return 0;
}
