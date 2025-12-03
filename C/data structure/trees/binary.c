#include<stdio.h>
#include<stdlib.h>

struct Node* buildTree();
struct Node* createNode(int);
void level_order_traversal(struct Node*);

struct Queue* createQueue();
void enqueue(struct Queue* queue,struct Node*);
struct QueueNode* createQueueNode(struct Node*);
struct Node* dequeue(struct Queue*);
int is_empty(struct Queue*); 

struct Node
{
    struct Node* left;
    int data;
    struct Node* right;
};

struct QueueNode
{
    struct Node* nodedata;
    struct QueueNode* next;
};

struct Queue
{
    struct QueueNode* front;
    struct QueueNode* rear;
};


void main()
{
    struct Node* root=NULL;
    root=buildTree();
    level_order_traversal(root);
}

struct Node* buildTree()
{
    struct Node* root=NULL;
    int data;
    puts("enter data of node");
    scanf("%d",&data);
    if(data==-1)
        return NULL;

    root=createNode(data);
    printf("add left node of %d\n",data);
    root->left = buildTree();  
    printf("add right node of %d\n",data);
    root->right = buildTree();  
    
    return root;  
}

struct Node* createNode(int data)
{
    struct Node* newnode=NULL;
    newnode=(struct Node*)malloc(sizeof(struct Node));
    newnode->left=NULL;
    newnode->data=data;
    newnode->right=NULL;
    return newnode;
}

void level_order_traversal(struct Node* root)
{
    struct Queue* queue=NULL;
    struct Node* tempdata=NULL;
    queue=createQueue();
    enqueue(queue,root);
    while(!is_empty(queue))
    {
        tempdata=dequeue(queue);
        printf("%d ",tempdata->data);
        if(tempdata->left!=NULL)
            enqueue(queue,tempdata->left);
        if(tempdata->right!=NULL)
            enqueue(queue,tempdata->right);
    }
}

int is_empty(struct Queue* queue)
{
    return queue->front==NULL;
}

struct Queue* createQueue()
{
    struct Queue* queue=NULL;
    queue=(struct Queue*)malloc(sizeof(struct Queue));
    queue->front=NULL;
    queue->rear=NULL;
    return queue;
}

void enqueue(struct Queue* queue,struct Node* root)
{
    struct QueueNode* qnode=NULL;
    qnode=createQueueNode(root);
    if(queue->front==NULL)
        queue->front=queue->rear=qnode;
    else
    { 
       queue->rear->next=qnode;
       queue->rear=qnode;
    }

}

struct QueueNode* createQueueNode(struct Node* root)
{
    struct QueueNode* new_qnode=NULL;
    new_qnode=(struct QueueNode*)malloc(sizeof(struct QueueNode));
    new_qnode->nodedata=root;
    new_qnode->next=NULL;
    return new_qnode;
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