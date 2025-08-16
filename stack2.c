#include<stdio.h>
#include<stdlib.h>
#define max  20
void push();
void pop();
void display();
int isfull();
int isempty();
int s[max],top=-1;

int main()
{int ch;
   do{
    {
    printf("menu\n");
    printf("1.push\n");
    printf("2.pop\n");
    printf("3.display\n");
    printf("4.isfull\n");
    printf("5.isempty\n");
}
printf("enter the choise you Want");
scanf("%d",&ch);
switch(ch);
{
    case1:push();
    break;
    case2:pop();
    break;
    case3:display();
    break;
    case4:isfull();
    break;
    case5:isempty();
    break;
    case6:exit(0);
    break;

}
}while(ch!=6);
}
void push()
{
    int n;
   
    if(isfull()==1)
    {
        printf("stack is overflow");
    }else{
         printf("enter the number you want to push");
    scanf("%d",&n);
        top++;
        s[top]=n;
    }

}
 
void pop(){
    if(isempty()==1){
        printf("stack is underflow");

    }else{
        top--;
        printf("the popped element is %d",s[top]);

    }
}
void display()
{
    for(int i=top;i>=0;i--)
    {
        printf("the elements in stack are %d",s[i]);
    }
}
