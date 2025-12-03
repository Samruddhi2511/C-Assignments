#include<stdio.h>
#include<stdlib.h>

struct queue
{
    int*arr;
    int capacity;
    int front;
    int rear;
    int size;
};

struct queue*createqueue();
void enqueue(struct queue*);
int is_full(struct queue*);
void dequeue(struct queue*);
int is_empty(struct queue*);
void display(struct queue*);
void get_front(struct queue*);
void get_rear(struct queue*);



void main()
{
    struct queue*cqueue=NULL;
    cqueue=createqueue();

    int ch,data;
    do{

        puts("1.enqueue");
        puts("2.dequeue");
        puts("3.display queue");
        puts("4.Get front");
        puts("5.Get rear");
        puts("0. exit");

        puts("enter your choice");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1:enqueue(cqueue);
            break;

            case 2:dequeue(cqueue);
            break;

            case 3:display(cqueue);
            break;

            case 4:get_front(cqueue);
            break;

            case 5:get_rear(cqueue);
            break;





        }
    }while(ch!=0);

}

struct queue*createqueue()
{
    struct queue*cqueue=NULL;
    cqueue=(struct queue*)malloc(sizeof(struct queue));

    if(cqueue==NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
        int cap;
        printf("enter capacity : ");
        scanf("%d",&cap);

        cqueue ->capacity =cap;
        cqueue ->arr =(int*)malloc(cqueue->capacity*sizeof(int));
        cqueue ->front=-1;
        cqueue ->rear=-1;
        cqueue->size=0;
  
        return cqueue ;
    }
}

void enqueue(struct queue*cqueue)
{
    int data;
    if(is_full(cqueue))
    {
        puts("queue is full");
        return ;
    }
    printf("enter data : ");
    scanf("%d",&data);
    cqueue->rear=(cqueue->rear+1)%cqueue->capacity;          //circular queue so again come from 4th to 0th
    cqueue->arr[cqueue->rear]=data;        //datat stored in queue
    (cqueue->size)++;


   
}

int is_full(struct queue*cqueue)
{
    return cqueue->size==cqueue->capacity;
}

void dequeue(struct queue*cqueue)
{
   if (is_empty(cqueue))
   {
    puts("queue is empty");
    return;
   }
   (cqueue->front)++;
   printf("dequeue element is %d\n",cqueue->arr[cqueue->front]);
   (cqueue->size)--;


}

int is_empty(struct queue*cqueue)
{
    return cqueue->front==cqueue->rear;
}

void display(struct queue*cqueue)
{
    int i;
    for(i=(cqueue->front);i<=cqueue->rear;i++)
    {
        printf("%d\n",cqueue->arr[i]);
    }
}


void get_front(struct queue*cqueue)
{
   if (is_empty(cqueue))
   {
      return;
   }
   printf("front element is %d\n",cqueue->arr[cqueue->front]);

}

void get_rear(struct queue*cqueue)
{
   if (is_empty(cqueue))
   {
      return;
   }
   printf("Rear element is %d\n",cqueue->arr[cqueue->rear]);

}






