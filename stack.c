#include <stdio.h>
#include <stdlib.h>
#define max 5
int s[max];
int top = -1;
void push();
void pop();
void display();
int isfull();
int isempty();
int main()
{

    int ch;
    while (1)
    {
        printf("\n1.push\n");
        printf("2.pop\n");
        printf("3.display\n");
        printf("4.isfull\n");
        printf("5.isempty");

        printf("enter your choise");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            push();
            break;
        case 2:
            pop();
            break;
        case 3:
            display();
            break;
        case 4:
            isfull();
            break;
        case 5:
            isempty();
            break;
        default:
            printf("invalid choise plz enter valid choise");
            exit(0);
           
        }
    }
}

void push()
{
    int x;
    if (isfull() == 1)
    {
        printf(" stack is overflow\n");
    }

    else
    {
        printf("enter the number you want to push");
        scanf("%d", &x);
        top++;
        s[top] = x;
    }
}
void pop()
{

    if (isempty() == 1)
    {
        printf("stack is unerflow\n");
    }
    else
    {
        printf("the popped element is %d", s[top]);
        top--;
    }
}
void display()
{
    if (top == -1)
    {
        printf("stsck is underflow\n");
    }
    else
    {
        int i;
        printf("the elements in stack are \n");
        for (i = top; i >= 0; i--)
        // for(i=0;i<top;i++)
        {

            printf("%d\n", s[i]);
        }
    }
}
int isfull()
{
    if (top == max - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int isempty()
{
    if (top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
