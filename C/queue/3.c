#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct Queue
{
    struct node* front;
    struct node* rear;
};

struct node* createnode();
struct Queue* createqueue();
void enqueue(struct Queue*);
void dequeue(struct Queue*);
void display(struct Queue*);

struct node* createnode()
{
    struct node* newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
        int value;
        printf("Enter data");
        scanf("%d", &value);
        
        newnode->data = value;
        newnode->next = NULL;

        return newnode;
    }
}

struct Queue* createqueue()
{
    struct Queue* queue = (struct Queue*)malloc(sizeof(struct Queue));

    if (queue == NULL)
    {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    queue->front = NULL;
    queue->rear = NULL;

    return queue;
}

int main()
{
    struct Queue* queue = createqueue();
    int ch;

    do
    {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("0. Exit\n");

        printf("Enter your choice");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                enqueue(queue);
                break;
            case 2:
                dequeue(queue);
                break;
            case 3:
                display(queue);
                break;
            
            
        }
    } while(ch != 0);

    return 0;
}

void enqueue(struct Queue* queue)
{
    struct node* newnode = NULL;
    newnode=createnode();

    if (queue->front == NULL)
    {
        queue->front = queue->rear = newnode;
    }
    else
    {
        queue->rear->next = newnode;
        queue->rear = newnode;
    }
}

void dequeue(struct Queue* queue)
{
    if (queue->front == NULL)
    {
        printf("Queue is empty.\n");
        return;
    }

    struct node* temp = queue->front;
    queue->front = queue->front->next;
    free(temp);

    if (queue->front == NULL)
    {
        queue->rear = NULL;
    }
}

void display(struct Queue* queue)
{
    struct node* temp = queue->front;

    if (temp== NULL)
    {
        printf("Queue is empty.\n");
        return;
    }

    while (temp!= NULL)
    {
        printf("%d ", temp->data);
        temp= temp->next;
    }
    printf("\n");
}
