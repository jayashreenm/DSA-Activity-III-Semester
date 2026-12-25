#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left,*right;
    int l,r;
};

struct node *root=NULL,*pre=NULL;

struct node* create(int x)
{
    struct node *p=malloc(sizeof(struct node));
    p->data=x;
    p->left=p->right=NULL;
    p->l=p->r=0;
    return p;
}

void thread(struct node *p)
{
    if(p==NULL) return;

    thread(p->left);

    if(p->left==NULL)
    {
        p->left=pre;
        p->l=1;
    }

    if(pre!=NULL && pre->right==NULL)
    {
        pre->right=p;
        pre->r=1;
    }

    pre=p;
    thread(p->right);
}

void search(int key)
{
    struct node *p=root;

    while(p->l==0 && p->left!=NULL)
        p=p->left;

    while(p!=NULL)
    {
        if(p->data==key)
        {
            printf("Element Found");
            return;
        }

        if(p->r==1)
            p=p->right;
        else
        {
            p=p->right;
            while(p!=NULL && p->l==0)
                p=p->left;
        }
    }

    printf("Element Not Found");
}

int main()
{
    int key;

    root=create(10);
    root->left=create(20);
    root->right=create(30);
    root->left->left=create(40);
    root->left->right=create(50);

    thread(root);

    printf("Enter element: ");
    scanf("%d",&key);

    search(key);

    return 0;
}
