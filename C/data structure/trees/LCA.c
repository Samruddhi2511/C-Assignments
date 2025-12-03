#include <stdio.h>
#include <stdlib.h>

struct Node 
{
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* newnode(int data) 
{
    struct Node* node = NULL;
    node=(struct Node*)malloc(sizeof(struct Node));

    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return(node);
}

struct Node* Least_common_ance(struct Node* root, int p, int q) 
{
    if (root == NULL)
        return NULL;
    if (root->data == p || root->data == q)
        return root;

    struct Node* left_lca = Least_common_ance(root->left, p, q);
    struct Node* right_lca = Least_common_ance(root->right, p, q);

    if (left_lca && right_lca)
        return root;

    return (left_lca != NULL) ? left_lca : right_lca;
}

struct Node* insert(struct Node* root, int data)
 {
    if (root == NULL)
        return newnode(data);
    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);
    return root;
}


int main() 
{
    struct Node* root = NULL;
    int n;
    printf("Enter the number of nodes in  tree: ");
    scanf("%d", &n);

    printf("Enter the nodes: ");

    for (int i = 0; i < n; i++) 
    {
        int data;
        scanf("%d", &data);
        root = insert(root, data);
    }

    int p, q;
    printf("Enter two nodes to find their least common ancestor: ");
    scanf("%d %d", &p, &q);

    struct Node* lca = Least_common_ance(root, p, q);
    if (lca != NULL)
        printf("LCA of %d and %d is %d\n", p, q, lca->data);
    else
        printf("Keys are not present\n");

    return 0;
}
