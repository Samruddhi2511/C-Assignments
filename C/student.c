#include<stdio.h>
#include<stdlib.h>
#include<string.h>


struct student
{
    int roll_number;
    char* name;
    int age;
    
};

struct node
{
    struct student data;
    struct node* next;
    


};


void createlinkedlist(struct node**, int);
void display(struct node*);
struct node*createnode();


struct node*createnode()
{
    struct node*newnode=NULL;
    char name[10];

    newnode=(struct node*)malloc(sizeof(struct node));

    if(newnode==NULL)
    {
        puts("error in memory allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
        newnode->next=NULL;
        (newnode->data).roll_number=10;         //data mdhe 3 compartment tyatun roll no access karaycha
        
        strcpy((newnode->data).name,"sam");
        (newnode->data).age=10; 
        

    }

}


void main()
{
    struct node*student=NULL;
    int n;

    createlinkedlist(&student,n);
    display(student);
}

void creatlinkedlist(struct node** head, int n)
{
   struct node*newnode=NULL;
   struct node*travnode=NULL;
   int i;

   for(i=0;i<n;i++)
   {
    newnode=createnode();

    if(newnode==NULL)
    {
        *head=newnode;
    }
    else
    {
        while(travnode->next!=NULL)
        {
            travnode=travnode->next;
        }
        travnode->next=newnode;
    }
   }   

}



void display(struct node* head)
{
    while(head!=head)
    {
        printf("roll_number:%d\n",(head->data).roll_number);
        printf("name:%d\n",(head->data).name);
        printf("age:%d\n",(head->data).age );


        

    }
    
}