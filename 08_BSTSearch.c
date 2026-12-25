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

int search(struct node *r,int key)
{
    if(r==NULL)
        return 0;

    if(r->data==key)
        return 1;

    if(key<r->data)
        return search(r->left,key);

    return search(r->right,key);
}

int main()
{
    struct node *root=NULL;
    int a[]={6,9,5,2,8,15,24,14,7};
    int i,key;

    for(i=0;i<9;i++)
        root=insert(root,a[i]);

    printf("Enter element: ");
    scanf("%d",&key);

    if(search(root,key))
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}
