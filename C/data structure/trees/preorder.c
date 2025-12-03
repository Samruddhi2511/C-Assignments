#include<stdio.h>


struct node
{
    int data;
    struct node* left;
    struct node* right;
};

void preorder(struct node*, int);
void postorder(struct node*, int);
void inorder(struct node*, int);
int max(int,int);

void preorder(struct node* root, int data)
{
    if(root==NULL)
       return;
    else
    {
        printf("%d",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct node* root, int data)
{
    if(root==NULL)
       return;
    else
    {
       
        preorder(root->left);
        preorder(root->right);
         printf("%d",root->data);
    }

}


void inorder(struct node* root, int data)
{
    if(root==NULL)
       return;
    else
    {
       
        preorder(root->left);
        printf("%d",root->data);
        preorder(root->right);
         
    }
}

void hieght(struct node*root)
{
  int left_height, right_height;
  if(root==NULL)  
    return 0;
  else
  {
    height(root->left);
    height(root->left);
  
    return max(left_height,right_height)+1;
  }



}

int max(int left_height, int right_height)
{
    return left_height>right_height?left_height:right_height;
}

void main()
{
    int ch;
    puts("1. preorder");
    puts("2. postorder");
    puts("3. inorder");
    puts("4.Height");
    puts("enter your choice");
    scanf("%d",&ch);

    switch(ch)
    {
        case 1:preorder(root);
        break;

        case 2: postorder(root);
        break;

        case 3:inorder(root);
        break;

        case 4:height(root);
        break;
    }

}
