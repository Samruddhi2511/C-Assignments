//check given linked list is circular or not

#include <stdio.h>
#include <stdlib.h>


struct Node 
{
    int data;
    struct Node* next;
};


void insert(struct Node** head, int data) 
{
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));

    struct Node* last = *head;
    new_node->data = data;
    new_node->next = NULL;

    if (*head == NULL) 
    {
        *head = new_node;
        return;
    }
    while (last->next != NULL)
        last = last->next;
    last->next = new_node;
}


int Circular(struct Node* head) 
{
    if (head == NULL)
        return 0;

    struct Node *first = head, *last = head;

    while (first != NULL && last->next != NULL)
     {
        first= first->next;
        last = last->next->next;

        
        if (first == last)
            return 1;
    }

    
    return 0;
}

int main() 
{
    
    struct Node* head = NULL;

    
    insert(&head, 1);
    insert(&head, 2);
    insert(&head, 3);
    insert(&head, 4);
    insert(&head, 5);
    

    if (Circular(head))
        printf("The linked list is circular.\n");
    else
        printf("The linked list is not circular.\n");

    return 0;
}


