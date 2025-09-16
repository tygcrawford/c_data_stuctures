#include "sll.h"
#include <stdio.h>

int main() {
    int val[] = {1, 2, 3, 4};
    LinkedList* list = createListFromArr(val, 4);
    printList(list);
    printf("Length: %d\n", getLength(list));
    printf("\n");

    appendNodeFromVal(list, 6);
    printList(list);
    printf("Length: %d\n", getLength(list));
    printf("\n");

    insertNodeFromVal(list, 5, 4);
    printList(list);
    printf("Length: %d\n", getLength(list));
    printf("\n");

    removeNode(list, 0);
    removeNode(list, 4);
    printList(list);
    printf("Length: %d\n", getLength(list));
    printf("\n");

    removeNode(list, 2);
    printList(list);
    printf("Length: %d\n", getLength(list));
    printf("\n");

    return 0;
}
