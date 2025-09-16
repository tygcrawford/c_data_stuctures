#include "sll.h"
#include <stdlib.h>
#include <stdio.h>

ListNode* createListNode(int val) {
    ListNode* node = (ListNode*) malloc(sizeof(ListNode));

    node->val = val;
    node->next = NULL;

    return node;
}

LinkedList* createLinkedList(ListNode* head) {
    LinkedList* list = (LinkedList*) malloc(sizeof(ListNode));

    list->head = head;

    return list;
}

LinkedList* createListFromArr(int* val, int length) {
    if (length < 1)
        return NULL;

    ListNode* head = createListNode(val[0]);
    LinkedList* list = createLinkedList(head);

    ListNode* current = head;

    for (int i = 1; i < length; i++) {
        current->next = createListNode(val[i]);
        current = current->next;
    }

    return list;
}

int appendNode(LinkedList* list, ListNode* node) {
    ListNode* current = list->head;

    while(current->next != NULL) {
        current = current->next;
    }

    current->next = node;

    return 0;
}

int appendNodeFromVal(LinkedList *list, int val) {
    ListNode* node = createListNode(val);

    return appendNode(list, node);
}

ListNode* removeNode(LinkedList* list, int index) {
    if (index < 0)
        return NULL;

    ListNode* current = list->head;

    if (index == 0) {
        list->head = current->next;
        return current;
    }

    ListNode* previous = current;
    current = current->next;

    for(int i = 1; i < index; i++) {
        if(current->next == NULL) {
            return NULL;
        }
        previous = current;
        current = current->next;
    }

    previous->next = current->next;

    return current;
}

int insertNode(LinkedList* list, ListNode* node, int index) {
    if (node == NULL)
        return 1;
    if (index < 0)
        return 1;

    ListNode* current = list->head;

    if (index == 0) {
        node->next = current;
        list->head = node;
        return 0;
    }

    ListNode* previous = current;
    current = current->next;

    for (int i = 1; i < index; i++) {
        if (current == NULL || current->next == NULL)
            return 1;

        previous = current;
        current = current->next;
    }

    previous->next = node;
    node->next = current;

    return 0;
}

int insertNodeFromVal(LinkedList *list, int val, int index) {
    ListNode* node = createListNode(val);

    return insertNode(list, node, index);
}

ListNode* getNode(LinkedList* list, int val) {
    ListNode* current = list->head;

    while(current->val != val) {
        if(current->next == NULL)
            return NULL;
    }

    return current;
}

void printList(LinkedList* list) {
    ListNode* current = list-> head;

    while(current != NULL) {
        printf("Node(%d) -> ", current->val);
        current = current->next;
    }

    printf("NULL\n");
}

int getLength(LinkedList* list) {
    if(list == NULL)
        return -1;

    int length = 0;

    ListNode* current = list->head;

    while(current != NULL) {
        length++;
        current = current->next;
    }

    return length;
}
