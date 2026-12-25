#include <stdio.h>
#define SIZE 10

int h[SIZE];

void insert(int x)
{
    int i,k;
    k=x%SIZE;

    for(i=0;i<SIZE;i++)
    {
        if(h[k]==-1)
        {
            h[k]=x;
            return;
        }
        k=(k+1)%SIZE;
    }

    printf("Hash Table Full");
}

void display()
{
    int i;
    for(i=0;i<SIZE;i++)
        printf("\n%d : %d",i,h[i]);
}

int main()
{
    int i,n,x;

    for(i=0;i<SIZE;i++)
        h[i]=-1;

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
