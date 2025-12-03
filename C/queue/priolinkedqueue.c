#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    int priority;
    struct node* next;
};

struct node* enqueue(struct node**);

void main()
{
    struct node* front=NULL;
    int ch;

    do{
        puts("1. enqueue");
        puts("0.exit");
        puts("enter your choice");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: enqueue(&front);   
            break;

        }

    }while (ch!=0);
    
    

}

struct node* enqueue(struct node**head)
{
    int data,priority;
    struct node*newnode=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));

    if(newnode==NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);

    }
    else
    {

    puts("enter a data");
    scanf("%d",&data);

    puts("enter priority");
    scanf("%d",&priority);

    newnode->data=data;
    newnode->priority=priority;
    newnode->next=NULL;
    }

}
