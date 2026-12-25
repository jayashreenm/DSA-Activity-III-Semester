#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data,npl;
    struct node *left,*right;
};

struct node* merge(struct node *a,struct node *b)
{
    struct node *t;

    if(a==NULL) return b;
    if(b==NULL) return a;

    if(a->data>b->data)
    {
        t=a;
        a=b;
        b=t;
    }

    a->right=merge(a->right,b);

    if(a->left==NULL || a->left->npl<a->right->npl)
    {
        t=a->left;
        a->left=a->right;
        a->right=t;
    }

    if(a->right==NULL)
        a->npl=0;
    else
        a->npl=a->right->npl+1;

    return a;
}

struct node* insert(struct node *root,int x)
{
    struct node *p=malloc(sizeof(struct node));

    p->data=x;
    p->npl=0;
    p->left=p->right=NULL;

    return merge(root,p);
}

void display(struct node *r)
{
    if(r!=NULL)
    {
        printf("%d ",r->data);
        display(r->left);
        display(r->right);
    }
}

int main()
{
    struct node *root=NULL;
    int n,i,x;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&x);
        root=insert(root,x);
    }

    printf("Leftist Tree: ");
    display(root);

    return 0;
}
