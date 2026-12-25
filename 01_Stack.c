#include <stdio.h>
#define MAX 5

int s[MAX], top=-1;

void push()
{
    int x;
    if(top==MAX-1)
        printf("Stack Overflow");
    else
    {
        printf("Enter element: ");
        scanf("%d",&x);
        s[++top]=x;
    }
}

void pop()
{
    if(top==-1)
        printf("Stack Underflow");
    else
        printf("Deleted: %d",s[top--]);
}

void display()
{
    int i;
    for(i=top;i>=0;i--)
        printf("%d ",s[i]);
}

int main()
{
    int ch;
    while(1)
    {
        printf("\n1.Push 2.Pop 3.Display 4.Exit\n");
        scanf("%d",&ch);

        switch(ch)
        {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice");
        }
    }
}
