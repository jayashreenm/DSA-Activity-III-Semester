#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left,*right;
};

struct node* create(int x)
{
    struct node *p=malloc(sizeof(struct node));
    p->data=x;
    p->left=p->right=NULL;
    return p;
}

int count(struct node *r)
{
    if(r==NULL)
        return 0;

    if(r->left==NULL && r->right==NULL)
        return 1;

    return count(r->left)+count(r->right);
}

int main()
{
    struct node *root;

    root=create(10);
    root->left=create(20);
    root->right=create(30);
    root->left->left=create(40);
    root->left->right=create(50);

    printf("Leaf nodes = %d",count(root));

    return 0;
}
