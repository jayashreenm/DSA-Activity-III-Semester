#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left,*right;
};

struct node* insert(struct node *r,int x)
{
    if(r==NULL)
    {
        r=malloc(sizeof(struct node));
        r->data=x;
        r->left=r->right=NULL;
    }
    else if(x<r->data)
        r->left=insert(r->left,x);
    else if(x>r->data)
        r->right=insert(r->right,x);

    return r;
}

void inorder(struct node *r)
{
    if(r!=NULL)
    {
        inorder(r->left);
        printf("%d ",r->data);
        inorder(r->right);
    }
}

int main()
{
    struct node *root=NULL;
    int a[]={6,9,5,2,8,15,24,14,7};
    int i;

    for(i=0;i<9;i++)
        root=insert(root,a[i]);

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
