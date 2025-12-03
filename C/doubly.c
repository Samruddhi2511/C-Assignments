#include<stdio.h>
#include<stdlib.h>


void createlinkedlist(struct node**,struct node**);
void display(struct node*,struct node*);
void insertatposition(struct node**,struct node**);
void deleteatfirst(struct node**,struct node**);
void deleteatlast(struct node**,struct node**);
void deleteatposition(struct node**,struct node**);
int countnode(struct node*);


struct node
{
     struct node*prev;
     int data;
     struct node*next;
};


struct node* createnode()
{   
    int value;
    struct node*newnode=NULL;

    newnode=(struct node*)malloc(sizeof(struct node));

    if(newnode==NULL)
    {
        puts("Error in memory allocation");
        exits(EXIT_FAILURE);
    }
    else
    {   puts("enter data you want to insert");
         scanf("%d",&value);
        newnode->prev=NULL;
        newnode->data=value;
        newnode->next=NULL;
    }
    return newnode;
}


void main()
{    
    int choice;
    struct node*first=NULL;
    struct node*last=NULL;

    puts("1.create linked list");
    puts("2.display linked list");
    puts("5.Insert at position");
    puts("7. Delete at first");
    puts("8.Delete at last");
    puts("9.Delete at position");
    puts("10.search element in list");
    puts("0.Exit");
    puts("Enter choice");
    
    scanf("%d",&choice);

    do
    {
        switch(choice)
        {
            case 1:createlinkedlist(&first,&last);
            break;
            case 2:display(first,last);
            break;
            case 5:insertatposition(&first,&last);
            break;
            case 7:deleteatfirst(&first,&last);
            break;
            case 8:deleteastlast(&first,&last);
            break;
            case 9:deleteatposition(&first,&last);
            break;
            case 10:search(first,last);
            break;
            
      }

    }while(choice!=0);         


}
void createlinkedlist(struct node** head,struct node** tail)
{
    struct node*new_node=NULL;

    new_node=createnode();

    if(*head==NULL&&*tail==NULL)
    {
        *head=*tail=new_node;
    }
    else
    {
        (*tail)->next=new_node;
        (new_node)->prev=*tail;
        *tail=new_node;
    }
}

void display(struct node* head, struct node* tail)
{
    if(head==NULL && tail==NULL)                
  {
    printf("list id empty\n");
  }
  
     while(head!=NULL)       
   {
      printf("%d=>", head ->data);           
      head=head->next; 

   }

   printf("\n");

   
}

void insertatposition(struct node** head,struct node** tail)
{
    int pos;
    int i,n;

    struct node*travnode=NULL;
    struct node*newnode=NULL;
    printf("enter no of position");
    scanf("%d",&pos);

    n=countnode(*head);

    if(pos==1)
    {
        insertatfirst(head,tail);    //head &tail cha add pathvla
    }
    else if(pos=n+1)
    {
        insertatlast(head,tail);
    }
    else if(pos<1 || pos>n+1)
    {
        puts("invalid position");
        insertatfirst(head,tail);

    }
    else
    {
        for(i=0;i<pos;i++)
        {
            newnode->prev=travnode->next;
            newnode->next=travnode;
            travnode->prev->next=newnode;
            travnode->prev=newnode;



        }

    }

}

int countnode(struct node* head)
{
    int count=0;

    while(head!=NULL)
    {
        count++;
        head=head->next;
    }
    return count;
    
}

void deleteatfirst(struct node** head,struct node** tail)
{
    struct node*tempnode=*head;

    if(*head==NULL && *tail==NULL)
    {
        puts("linked list not available");
        return;
    }
    else if((*head)->next==NULL)
    {
        free(*head);
        *head=*tail=NULL;
    }
    else
    {
        *head=(*head)->next;
        (*head)->prev=NULL;
        free(tempnode);

    }

}

void deleteatlast(struct node**head,struct node**tail)
{
    struct node*tempnode=*tail;
    if(*head==NULL &&*tail==NULL)
    {
        puts("linked list is empty");
        return;
    }
    else if((*tail)->prev==NULL)
    {
        free(*tail);
        *head=*tail=NULL;
    }
    else
    {
        (*tail)=(*tail)->prev;
        (*tail)->next=NULL;
        free(tempnode);
    }
}

void deleteatposition(struct node**head,struct node**tail)
{
  int pos,n,i;
  struct node*travnode=NULL;
  printf("enter value of position");
  scanf("%d",&pos);

  n=countnode(*head);
  
  if(pos==1)
  {
    deleteatfirst(head,tail);

  }
  else if(pos==n)
  {
    deleteatlast(head,tail);
  }
  else if(pos<1 || pos>n+1)
  {
    puts("invalid position");
    deleteatposition(head,tail);
  }
  else 
  {
    for(i=1 ; i<pos; i++)
    {
        travnode=travnode->next;
    }
    travnode->prev->next=travnode->next;
    travnode->next->prev=travnode->prev;

    free(travnode);
  }
}

void search(struct node*head,struct node*tail)
{
    int p;
    int flag=0;
    
    puts("enter no to be search");
    scanf("%d",&p);

    do
    {
        if(head->data==p || tail->data==p)
        {
            flag=1;
            puts("Element is found");
            break;
        }
        head=head->next;
        tail=tail->next;
        
    }while(head->prev!= tail->next);

    if(flag==0)
    {
        puts("Element is not found");
    }
}

