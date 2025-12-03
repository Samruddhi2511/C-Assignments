#include<stdio.h>
#include<stdlib.h>

void creatlinkedlist(struct node**);
void displaylinkelist(struct node*);

struct node
{
    int data;
    struct node*next;
    
};

struct node*createnode()            //for creating data object dynamically bcoz it is annonynomous
{
    
    int value;
    struct node*p_newnode=NULL;              //pointer for store add given by malloc having same data type as pointed data type i.e. struct node*

    p_newnode=(struct node*)malloc(sizeof(struct node));        //malloc bcoz dynamic

    if(p_newnode==NULL)              //checking malloc ne jaga diliy ki nahi if add. give then memory will be allocate
    {
        puts("error in memory allocation\n");
        exit(EXIT_FAILURE);
    }
    else                                       
    {
        puts("enter data\n");            //entering data from user
        scanf("%d",&value);
        
        p_newnode ->data=value;         //indirecting accessing operator -> used to store add of struct
        p_newnode ->next=NULL;       
  
        return p_newnode;              //add. return kela
        
    }
}


void createlinkedlist(struct node** head)          //1st cha add. so *head
{
    struct node* new_node=NULL;        //pointers for new_node and current node
    struct node* travnode=*head;          //*head=1st cha address

    new_node=createnode();          //call to func createnode store in newnode
    if(*head==NULL)                 //1st chya add. vrchi value check kraychi 
    {
        *head=new_node;                       
    }
    else
    {
           while(travnode->next!=head)
           {
              travnode=travnode->next;
             
           }
           travnode->next=new_node;
    }

    printf("\n\n");



    
}
void displaylinkedlist(struct node*head)
{
    struct node*travnode=head;
      if((head)==NULL)
    {
        printf("error in memory ");
        exit(EXIT_FAILURE);

    }
else{
    do{
        printf("%d",travnode->data);
        travnode=travnode->next;



    }while(travnode!=head);
}
}

int main()
{

    int choice;
    struct node*first_node=NULL;
do{

    puts("1.create linkedl ist");
    puts("2.display linked list");
    puts("0.Exit");

    puts("enter your choice");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:createlinkedlist(&first_node);
        break;

        case 2:displaylinkedlist(first_node);
        break;


    }



}while(choice!=0);




}