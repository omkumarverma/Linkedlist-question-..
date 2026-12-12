#include <stdio.h>
#include <stdlib.h>
// int null;
struct Node
{
    int data;
    struct Node *next;
};

void linkedlisttraversed(struct Node *ptr)
{

    while (ptr != NULL)
    {
        printf("element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;

    // allocate memory for nodes in the link list in heap
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    // link first and second nodes
    head->data = 7;
    head->next = second;

    // link second and third
    second->data = 5;
    second->next = third;

    // link third and forth
    third->data = 6;
    third->next = fourth;

    // link third and fourth data
    fourth->data = 8;
    fourth->next = NULL;

    linkedlisttraversed(head);
    return 0;
}

////
// insertion in a linked list

// case 1= insert at the begning
// case 2 = insert in between
//  case 3 = insert at the end
// case 4 = insert after a node
