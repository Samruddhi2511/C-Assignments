#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node*next;
};

void createlinkedlist(struct node**);
struct node* createnode();

struct node*createnode()
{
    int value;
    struct node*newnode=NULL;
    if(newnode==NULL)
    {
        puts("error in memory allocation\n");
        exits(EXIT_FAILURE);

    }
    else
    {
        puts("enter data\n");
        scanf("%d",&value);
    }

    newnode ->data=value;
    newnode ->next=NULL;

    return newnode;
}

void main()
{
    int choice;
    struct node* first_node=NULL;
   do{ 
    puts("1. Create linked list\n");
    puts("2.Display linked list\n");
    puts("3.Exit\n");
    puts("enter your choice");
    scanf("%d",&choice);


    switch (choice)
    {
        case 1. createlinkedlist(&first_node);
                break;

       /* case 2. displaylinkedlist();
                break;  */
    }
   }while(choice!=0);
   
}

struct node*createlinkedlist(struct node**head)
{
    struct node*new_node=NULL;
    struct node*curr=*head;
    new_node=createlinkedlist();

    if(*head==NULL)
    {
        *head=new_node;
    }
    else(curr->next!=NULL)
    {
        curr=curr->next;
    }
    curr->next=new_node;
}