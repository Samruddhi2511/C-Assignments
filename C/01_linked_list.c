//multiple annonymous data with only on named data
#include<stdio.h>
#include<stdlib.h>

//structure defining
struct node             //creating data type
{
    int data;
    struct node*next;       //self refential structure
};


//declaration after structure defining 
void createlinkedlist(struct node**);
void displaylinkedlist(struct node*);
void Insertatfirst(struct node**);
void Insertatlast(struct node**);
void Insertatposition(struct node**);
void deleteatfirst(struct node**);
void deleteatlast(struct node**);
void deleteatposition(struct node**);
void sort(struct node*);
void search(struct node*);

int countnode(struct node*);
struct node* createnode();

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

void main()
{
   int choice;
   struct node* first_node=NULL;      //address of 1st node 

   do{
       puts("\n");
       puts("1. create linked list");
       puts("2.Display linked list");
       puts("3.Insert at first ");
       puts("4.Insert at last ");
       puts("5.Insert at position");
       puts("6.delete at first");
       puts("7.delete at last ");
       puts("8.delete at position");
       puts("9.Sort the Input list in ascending order");
       puts("10.search given element");
       puts("0.Exit");
       
       puts("Enter your choice\n");
       scanf("%d",&choice);         //for entering choice

       switch(choice)
       {
            
            case 1: createlinkedlist(&first_node);        //creating new node i.e no of nodes changes so address 
                     break;

            case 2:displaylinkedlist(first_node);              //no of nodes not changes so aadress not taken here
                     break;  

            case 3:Insertatfirst(&first_node);           //changes 1st address so &firstnode i.e.no. of nodes changes
                     break;

            case 4:Insertatlast(&first_node);
                     break;

            case 5:Insertatposition(&first_node);
                     break;

            case 6:deleteatfirst(&first_node);
                   break;

            case 7:deleteatlast(&first_node);
                   break;
            case 8:deleteatposition(&first_node);
                    break;

            case 9:sort(first_node);
                    break;
            case 10:search(first_node);
                    break;

                
       }

   }while(choice!=0);

   printf("\n\n");


}



//for searching the given  element in linked list
void search(struct node* head)
{

    struct node* temp=NULL;
    int flag=0;
    temp=head;
    int ss;
    printf("enter data you want to search");
    scanf("%d",&ss);

    
    while(temp->next!=NULL)
    {
        if(temp->data==ss)
        {  
           flag=1;
           printf("data is found");
           break;
        }
        temp=temp->next;
    }
    if(flag==0)
    {
        puts("data not found");        
    }


}


//for sorting given nodes in linked list
void sort(struct node* head) 
{
    int flag=0;
    struct node *curr;
    struct node *temp;
    
    if (head == NULL)
    {
         puts("error in memory allocation");
    }
    else
    {
    do {
        flag = 0;
        curr = head;

        while (curr->next != NULL)
         {
            if (curr->data > curr->next->data)
             {
                flag = 1;
                
                temp->data = curr->data;
                curr->data = curr->next->data;
                curr->next->data = temp->data;
            }
            curr = curr->next;
        }
    } while (flag); 
    }
}



void createlinkedlist(struct node** head)          //1st cha add. so *head
{
    struct node* new_node=NULL;        //pointers for new_node and current node
    struct node* curr=*head;          //*head=1st cha address

    new_node=createnode();          //call to func createnode store in newnode
    if(*head==NULL)                 //1st chya add. vrchi value check kraychi 
    {
        *head=new_node;                       
    }
    else
    {
        while(curr ->next!=NULL)        
        {
            curr=curr ->next;
        }
        curr ->next=new_node;    //last node chya next mdhil NULL kadhun tyat newnode takaycha

    }

    printf("\n\n");



    
}


void displaylinkedlist(struct node* head)      //display changes nahi krt so only head
{ 
  
  if(head==NULL)                
  {
    printf("list is empty\n");
  }
  
     while(head!=NULL)       
   {
      printf("%d=>", head ->data);           
      head=head->next;

   }

   printf("\n");
    
  
}


int countnode(struct node*head)        //no of nodes not changes only calculating so only head
{
    int count=0;
    while(head!=NULL)
    {
        count++;
        head=head ->next;
    }
    return count;
}


void Insertatfirst(struct node**head)    
{
    struct node*newnode=NULL;     
    newnode=createnode();           //create node la aavaj dila for newnode cha add. store krayla
    newnode ->next=*head;           //new node chya next mdhe 1st cha add.
    *head=newnode;                  //1st mdhe newnode 



}

void Insertatlast(struct node **head)           
 {

    createlinkedlist(head);
   /*struct node *newnode = createnode();     
    if (*head == NULL) 
    
    {
        *head = newnode;
    }
    else 
    {
        struct node *curr = *head;
        while (curr->next != NULL) 
        {
            curr = curr->next;
        }
        curr->next = newnode;
    }

    */
 }

void Insertatposition(struct node**head)
{
    int pos,n;
    puts("enter value of position");
    scanf("%d",&pos);

    n=countnode(*head);         //for how many no of nodes 

    if(pos==1)
    {
        Insertatfirst(head);       //address of 1st takto
    }
    else if(pos==n+1)
    {
        Insertatlast(head);        //address of 1st takto for startig the node/linked list
    }
    
    else if(pos<1 && pos>n+1)
    {
        puts("Invalid value of position");
        Insertatposition(head);
    }
    else
    {
       struct node*travnode=*head;      //current mdhe 1st node cha add. thevaycha
       struct node*newnode=NULL;       //pointer for newnode

       for(int i=1; i< pos-1; i++)          //pos-1 last chya pudhe jaun thambto so 
       {
        travnode=travnode ->next;
       }
      
     newnode=createnode();          //calling create node for insert
     newnode ->next=travnode->next;
     travnode->next=newnode;


    }

}



void deleteatfirst(struct node **head)
 {
    if (*head == NULL) 
    {
        printf("List is empty\n");
    }
    else
    {
        struct node *temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

void deleteatlast(struct node **head)
 {
    if (*head == NULL) 
    {
        printf("List is empty\n");
    }
    else if ((*head)->next == NULL)
    {
        free(*head);
        *head = NULL;
    }
    else 
    {
        struct node *prev = NULL;
        struct node *curr = *head;
        while (curr->next != NULL) 
        {
            prev = curr;
            curr = curr->next;
        }
        prev->next = NULL;
        free(curr);
    }
}

void deleteatposition(struct node**head)
{
  int pos,n;
  printf("enter value of position");
  scanf("%d",&pos);
  
  n=countnode(*head) ;   //first chi value

  if(pos==1)
  {
    deleteatfirst(head) ;     //1st cha address
  }
  else if(pos==n)
  {
    deleteatlast(head);
  }
  else if(pos<1 || pos>n)
  {
    deleteatposition(head);
  }
  else
  {
      struct node*travnode=*head;      //pointer for position-1
      struct node*trav1=*head;
      struct node*trav2 =*head;
      struct node*temp=NULL;          //temp pointer to store node to be deleted

      trav1=trav1->next;
      trav2=trav1->next;

      if((*head)==NULL)
      {
         puts("Invalide node"); 
      }
      else if((*head) ->next==NULL)
      {
         
      }
      else if((*head )->next->next==NULL)
      {

      }
      else
      {
        for(int i=1;i<pos-1;i++)
        {
            travnode=travnode->next;
        }
        temp=travnode->next;
        travnode->next=temp->next;
        free(temp);
      }
  }

}