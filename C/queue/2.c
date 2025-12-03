#include<stdio.h>
#include<stdlib.h>


struct node
{
    int data;
    struct node*next;
};

struct Queue
{
    struct node* front,rear;   //pointer mdhe front & rear tayar hotil je node*type che astil
};

struct node*createnode();
struct Queue*createqueue();
void enqueue(struct Queue*);
void dequeue(struct Queue*);


struct node*createnode()
{
    struct node*newnode = NULL;
    newnode=(struct node*)malloc(sizeof(struct node));
    int value;

    if(newnode==NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);
    
    }
    else
    {
         puts("enter data\n");            
        scanf("%d",&value);
        
        newnode ->data=value;         
        newnode ->next=NULL;       
  
        return newnode;      
  


    }



}

struct Queue* createqueue()
{
   struct Queue*queue=NULL;
   queue=(struct Queue*)malloc(sizeof(struct Queue));


   queue->rear=NULL;
   queue->front=NULL;         //queue navacha pinter tayar hoil jyat front , rear=null




}

void main()
{
   struct Queue*queue=NULL;
   int ch;

   queue=createqueue();
   do{
      
      puts("1.enqueue");
      puts("2. deueue");
      puts("3.display");

      puts("enter your choice");
      scanf("%d",&ch);

      switch(ch)
      {
          case 1:enqueue(queue);      //pointer queue send  bcoz changes front and rear from queue
          break;

          case 2:dequeue(queue);
          break;

          case 3:display()
          break;
     



      }




   }while(ch!=0);



}

void enqueue(struct Queue* queue)
{
   struct node*newnode=NULL;
   newnode=createnode();

   if(queue->front==NULL)
   {
      queue->front=queue->rear=newnode;          //if no node present mhnje front aani rear ekch jithe newnode takaycha
      return;
   }
   queue->rear->next=newnode;             //queue pointer mdhil rear cha next mdhe newnode takaycha
   queue->rear=newnode;

}

void dequeue(struct Queue*queue)
{
   struct node*temp=NULL;
   if(queue->front==NULL&& queue->rear==NULL)
   {
      puts("queue is empty");
      return;
   }
   temp=queue->front;
   queue->front=queue->front->next;
   free(temp);

   if(queue->front==NULL)
   {
     queue->rear=NULL;

   }
    


}

void display(struct Queue*front)
{
    int data;
    if(queue->front==NULL)                
  {
    printf("queue is empty\n");
  }
  
     while(queue->front!=NULL)       
   {
      printf("%d=>", front ->data);           
      queue->front=queue->front->next;

   }

   printf("\n");
    
  

}

