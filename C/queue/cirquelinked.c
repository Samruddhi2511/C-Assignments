#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct queue
{
    struct node* front;
    struct node* rear;
};

struct node* createnode();
struct queue* createqueue();
void enqueue(struct queue*);
void display(struct queue*);



struct node* createnode()
{
    struct node* newnode=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));
    int value;

    if(newnode==NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
        printf("enter data\n");
        scanf("%d",&value);

        newnode->data=value;
        newnode->next=NULL;

        return newnode;
    }
}

struct queue* createqueue()
{
    struct queue* cqueue=NULL;
    cqueue=(struct queue*)malloc(sizeof(struct queue));

    if(cqueue==NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);  
    }

    cqueue->front=cqueue->rear=NULL;

    return cqueue;
}

void main()
{
    struct queue* cqueue=NULL;
    cqueue=createqueue();
    int ch;
    do{
        puts("1.enqueue");
        puts("2.dequeue");
        puts("3.display");
        puts("0.exit");


        puts("enter your choice");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:enqueue(cqueue);
            break;

            //case 2:dequeue(cqueue);
            //break;

            case 3:display(cqueue);
            break;

        }



    }while(ch!=0);

}

void enqueue(struct queue* cqueue)
{
    struct node* newnode=createnode();

    if(cqueue->front==NULL && cqueue->rear==NULL)
    {
        cqueue->front=newnode;
        cqueue->rear=newnode;
        cqueue->rear->next=cqueue->front;

    }
    else
    {
        cqueue->rear->next=newnode;
        cqueue->rear=newnode;
        cqueue->rear->next=cqueue->front;
    }

}


void dequeue(struct queue* queue)
{
    
}


void display(struct queue* cqueue)
{
    int data;
    struct node* temp=cqueue->front;

    if(temp==NULL )                
  {
    printf("queue is empty\n");
    return;
  }
  
   do      
   {
      printf("%d=>", temp->data);           
      temp=temp->next;
      
   }while(temp!=cqueue->front);
   

   printf("\n");
    
  

}



