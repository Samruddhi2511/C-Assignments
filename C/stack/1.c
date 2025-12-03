#include<stdio.h>
#include<stdlib.h>


struct Stack
{
    int* arr;           //pointer tayar kela array sathi
    int capacity;
    int top;
};

struct Stack* createstack();
void push(struct Stack*);
int is_overflow(struct Stack*);
void display(struct Stack*);
void pop(struct Stack*);
int is_underflow(struct Stack*);

void main()
{
    struct Stack* stack=NULL;        
    stack=createstack();
    int choice;

    do
    {
        puts("1. Push");
        puts("2.Pop");
        puts("3. Diplay");
        puts("0.Exit");
        puts("enter your choice");
        scanf("%d",&choice);


        switch(choice)
        {

           case 1:push(stack);        //array cHA add. compartment mdhe ..stack kde 
           break;

           //case 2:pop();
           //break;

           case 3:display()
           break;
        }




    }while(choice!=0);
}


struct Stack* createstack()
{
    struct Stack* stack=NULL;

    stack=(struct Stack*)malloc(sizeof(struct Stack));

    if(stack==NULL)
    {
    puts("error in memory allocation");
    exit(EXIT_FAILURE);
    }

    else
    {
    int cap;
    printf("enter a capacity of stack\n");
    scanf("%d",&cap);

    stack->capacity=cap;           //using stack we have to declare compartment so ->
    stack->capacity=(int*)malloc(sizeof(int));

    stack->arr=(int*)malloc(struct->capacity*sizeof(int));

    if(stack->arr==NULL)
    {
    puts("error in memory allocation");
    exit(EXIT_FAILURE);
    }
    stack->top=-1;

    return stack;
    }
}


void push(struct Stack* stack)
{
   int data;
   puts("enter data");
   scanf("%d",&data);

   if (is_overflow(stack))
   {
    puts("stack is overflow");
    return ;
   }
   else
   {
     ++(stack->top);
     stack->arr[stack->top]=data;                //top -1 vrun 0 vr aanaycha for array 
     // stack->arr[++(stack->top)]=data;  
   }

}

int is_overflow(struct Stack* stack)
{
    return struct->stack==stack->(capacity-1);    
}


void display(struct Stack* stack)
{
    int i;

    if(is_underflow(stack))
    {
        puts("stack is underflow");
        return;
    }

    for(i=0; i<=stack->top;i++)
    {
        printf("%d->",stack->arr[i]);
    }

    printf("\n");
}


void pop(struct Stack* stack)
{
    if(is_underflow)
    {
       puts("stack underflow");
       return;
    }
    else
    {
        printf("popped element is=%d",stack->arr[stack->top]);
        (stack->top)--;
    }
}

int is_underflow(struct Stack* stack)
{
    return struct->stack==-1;
}