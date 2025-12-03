#include<stdio.h>
#include<stdlib.h>


struct Queue
{
   int*arr;
   int capacity,front,rear;

};

struct Queue*createqueue();
void enqueue(struct Queue*,int);
int is_full(struct Queue*);
void dequeue(struct Queue*,int);
void display(struct Queue*);
void get_front(struct Queue*);
void get_rear(struct Queue*);


void main()
{
    struct Queue* queue =NULL;
    int ch,data;
    
    queue=createqueue();
    do{
        puts("1. enqueue");
        puts("2.dequeue");
        puts("0.exit");
        puts("3. display queue");
        puts("4. get the front element");
        puts("5.get rear element");
        puts("enter your choice");
        scanf("%d",&ch);
        
        switch(ch)
        {      
            case 1:
            puts("enter data");
            scanf("%d",&data);
            enqueue(queue,data);
            break;

            case 2:dequeue(queue,data);
            break;

            case 3:display(queue);
            break;

            case 4:get_front(queue);
            break;

            case 5:get_rear(queue);
            break;


        }
    printf("\n\n");


    }while(ch!=0);



}

struct Queue* createqueue()
{
  int cap;
  struct Queue*queue =NULL;
  
  queue =(struct Queue*)malloc(sizeof(struct Queue));
  printf("enter capacity");
  scanf("%d" , &cap);
  
  queue ->capacity =cap;
  queue ->arr =(int*)malloc(queue->capacity*sizeof(int));
  queue ->front=-1;
  queue ->rear=-1;
  
  return queue ;


}


void enqueue(struct Queue*queue, int data)
{
    if (is_full(queue))
    {
        puts("queue is full");
        return;
    }
    (queue->rear)++;
    (queue->arr[queue->rear])=data;
    
}

int is_full(struct Queue*queue)
{
    return queue->rear==(queue->capacity)-1;
}

void dequeue(struct Queue* queue, int data)
{
   if (is_empty(queue))
   {
    puts("queue is empty");
    return;
   }
   (queue->front)++;
   printf("dequeue element is %d\n",queue->arr[queue->front]);


}

int is_empty(struct Queue*queue)
{
    return queue->front==queue->rear;
}

void display(struct Queue*queue)
{
    int i;
    for(i=(queue->front+1);i<=queue->rear;i++)
    {
        printf("%d\n",queue->arr[i]);
    }
}

void get_rear(struct Queue*queue)
{
    if (is_full(queue))
   {
      return;
   }
   printf("rear element is %d\n",queue->arr[queue->rear]);
}

void get_front(struct Queue*queue)
{
   if (is_empty(queue))
   {
      return;
   }
   printf("front element is %d\n",queue->arr[queue->front]);

}



