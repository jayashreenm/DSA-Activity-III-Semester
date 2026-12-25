#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

struct node
{
    int data;
    struct node *next;
};

struct node *h[SIZE]={NULL};

void insert(int x)
{
    int k=x%SIZE;

    struct node *p=malloc(sizeof(struct node));

    p->data=x;
    p->next=h[k];
    h[k]=p;
}

void display()
{
    int i;
    struct node *p;

    for(i=0;i<SIZE;i++)
    {
        printf("\n%d: ",i);

        p=h[i];
        while(p!=NULL)
        {
            printf("%d -> ",p->data);
            p=p->next;
        }

        printf("NULL");
    }
}

int main()
{
    int n,i,x;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&x);
        insert(x);
    }

    display();

    return 0;
}
