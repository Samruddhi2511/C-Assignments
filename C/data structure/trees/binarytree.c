#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node*left;
    int data;
    struct node*right;
};


struct Qnode
{
    struct node* nodedata;
    struct Qnode* next;
};

struct Queue
{
    struct Qnode* front;
    struct Qnode* rear;
};

struct node* build_tree();
struct node* createnode(int);
void level_order_traversal();
struct Queue* createqueue();
void enqueue(struct Queue*, struct node*);
struct Qnode* create_qnode(struct node*);

void main()
{
    struct node* root=NULL;
    root= build_tree();
    level_order_traversal(root);
}

struct node*build_tree()
{
    struct node* root=NULL;
    int data;

    puts("enter data");
    scanf("%d",&data);

    if (data==-1)
    {
        return NULL;
    }

    root=createnode(data);
    printf("add left node %d\n",data);
    root->left=build_tree();
    printf("add right node %d\n",data);
    root->right=build_tree();

    return root;


}

struct node*creatnode(int data)
{
    struct node* newnode=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));

    newnode->left=NULL;
    newnode->data=data;
    newnode->right=NULL;

    return newnode;


}


void level_order_traversal(struct node* root)
{
    struct Queue* queue=NULL;
    struct node* temp=NULL;
    queue=createqueue();
    
    enqueue(queue,root);

    while(is_empty(queue))
    {
        temp=dequeue(queue);
        printf("%d",temp->data);

       if(temp->left!=NULL)
            enqueue(queue,temp->left);
        if(temp->right!=NULL)
            enqueue(queue,temp->right);

        
    }


}

int is_empty(struct Queue* queue)
{
    return queue->front=NULL;
}

struct Queue* createqueue()
{
    struct Queue* queue=NULL;
    queue=(struct Queue*)malloc(sizeof(struct Queue));


}

void enqueue(struct Queue* queue,struct node* root)
{
    struct Qnode* qnode=NULL;
    qnode=create_qnode(root);
    if(queue->front==NULL)
      queue->front=queue->rear=queue;
    queue->rear->next=qnode;
    queue->rear=queue->rear->next;

}

struct Qnode* create_qnode(struct node*root)
{
    struct Queue* qnode=NULL;
    qnode=(struct Queue*)malloc(sizeof(struct Queue));
    if(qnode==NULL)
      return NULL;
    qnode->front=root;
    qnode->rear=NULL;

    return qnode;
}



struct Node* dequeue(struct Queue* queue)
{
    struct Node* tempdata=NULL;
    struct QueueNode* tempnode=NULL;
    tempdata=queue->front->nodedata;
    tempnode=queue->front;
    queue->front=queue->front->next;

    if(queue->front==NULL)
    {
        queue->rear=NULL;
    }
    free(tempnode);
    return tempdata;
}










