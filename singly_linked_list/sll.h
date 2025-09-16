#ifndef SLL_H
#define SLL_H

typedef struct node {
    int val;
    struct node *next;
} ListNode;

typedef struct {
    ListNode *head;
} LinkedList;

ListNode* createListNode(int val);

LinkedList* createList(ListNode* head);

LinkedList* createListFromArr(int* val, int length);

int appendNode(LinkedList* list, ListNode* node);

int appendNodeFromVal(LinkedList* list, int val);

ListNode* removeNode(LinkedList* list, int index);

int insertNode(LinkedList* list, ListNode* node, int index);

int insertNodeFromVal(LinkedList* list, int val, int index);

ListNode* getNode(LinkedList* list, int val);

void printList(LinkedList* list);

int getLength(LinkedList* list);

#endif
