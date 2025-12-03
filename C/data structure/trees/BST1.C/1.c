#include <stdio.h>
#include <stdlib.h>

struct node 
{
    struct node *left;
    int data;
    struct node *right;
};

struct node *createnode(int);
struct node *create_bst(struct node *, int);
int search(struct node *, int);
int max(struct node *);
int min(struct node *);
void find_inorder_pred_and_succ(struct node *, int, int *, int *);
int is_valid(struct node* , struct node* , struct node* )
struct node* delete_from_bst(struct node* , int );


struct node *createnode(int data) 
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->left = NULL;
    newnode->data = data;
    newnode->right = NULL;
    return newnode;
}

int main() 
{
    struct node *root = NULL;
    int data;
    int element;

    do {
        printf("Enter data : ");
        scanf("%d", &data);
        if (data != -1)
            root = create_bst(root, data);
    } while (data != -1);

    int target;
    printf("Enter target to search: ");
    scanf("%d", &target);
    if (search(root, target))
        printf("Target found\n");
    else
        printf("Target not found\n");

    printf("Maximum element: %d\n", max(root));
    printf("Minimum element: %d\n", min(root));

    printf("Enter element to find its predecessor and successor: ");
    scanf("%d", &element);
    int pred = 0, succ = 0;
    find_inorder_pred_and_succ(root, element, &pred, &succ);
    if (pred != 0)
        printf("Predecessor: %d\n", pred);
    else
        printf("Predecessor not found\n");
    if (succ != 0)
        printf("Successor: %d\n", succ);
    else
        printf("Successor not found\n");

    return 0;

    int n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    int nth_largest_element;
    if (nth_largest(root, n, &nth_largest_element))
        printf("The %dth largest element is: %d\n", n, nth_largest_element);
    else
        printf("There are less than %d elements in the tree.\n", n);

    return 0;
}

struct node *create_bst(struct node *root, int data)
 {
    if (root == NULL) 
    
    {
        root = createnode(data);
        return root;
    }
    if (root->data > data)
        root->left = create_bst(root->left, data);
    else
        root->right = create_bst(root->right, data);
    return root;
}

int search(struct node *root, int target) 
{
    if (root == NULL)
        return 0;
    if (root->data == target)
        return 1;
    if (target < root->data)
        return search(root->left, target);
    else
        return search(root->right, target);
}

int max(struct node *root)
 {
    if (root == NULL)
        return 0; 
    if (root->right == NULL)
        return root->data;
    return max(root->right);
}

int min(struct node *root)
 {
    if (root == NULL)
        return 0; 
    if (root->left == NULL)
        return root->data;
    return min(root->left);
}

void find_inorder_pred_and_succ(struct node *root, int element, int *pred, int *succ) 
{
    if (root == NULL)
        return;

    if (root->data == element)
     {
        if (root->left != NULL) 
        {
            
            *pred = max(root->left);
        }
        if (root->right != NULL) 
        {
            
            *succ = min(root->right);
        }
        return;
    }

    if (root->data > element) 
    {
        *succ = root->data;
        find_inorder_pred_and_succ(root->left, element, pred, succ);
    }
     else 
    {
        *pred = root->data;
        find_inorder_pred_and_succ(root->right, element, pred, succ);
    }
}


struct node* delete_from_bst(struct node* root, int target)
{
    struct node* temp = NULL;
    int maxelement;
    if (root == NULL)
        return NULL;
    if (root->data == target)
    {
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }
        else if (root->left != NULL && root->right == NULL)
        {
            temp = root->left;
            free(root);
            return temp;
        }
        else if (root->left == NULL && root->right != NULL)
        {
            temp = root->right;
            free(root);
            return temp;
        }
        else
        {
            maxelement = max(root->left);
            root->data = maxelement;
            root->left = delete_from_bst(root->left, maxelement);
        }
    }
    else if (target < root->data)
    {
        root->left = delete_from_bst(root->left, target);
    }
    else if (target > root->data)
    {
        root->right = delete_from_bst(root->right, target);
    }
    return root;
}


int is_valid(struct node* root, struct node* lb, struct node* ub)
{
    if (root == NULL)
        return 1; 
    
    
    if ((lb == NULL || root->data > lb->data) && 
        (ub == NULL || root->data < ub->data) &&
        is_valid(root->left, lb, root) && 
        is_valid(root->right, root, ub))  
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int kth_smallest_element(struct node *root, int k)
{
    int ans=0, leftans=0,rightans=0;

    if(root==NULL);
    return 0;

    leftans=kth_smallest_element(root->left,k);

    if(ans!=0)
    {
        return leftans;
    }
    k--;
    

    
    
}


