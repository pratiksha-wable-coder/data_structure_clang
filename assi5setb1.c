#include<stdio.h>
#define size 50
#include<string.h>
int st[size],top=-1;
void push(char str);
char pop();
int main()
{
    int i;
    char str[30],ch;
    printf("enter the string\n");
    scanf("%s",str);
    for(i=0;i<strlen(str);i++){
    push(str[i]);
    }
     for(i=0;i<strlen(str);i++)
     {
     ch=pop();
     printf("%c",ch);
     }
     return 0;
}
void push(char str)
{
    if(top==size-1)
    {
        printf("full");
    }else{
        top++;
        st[top]=str;
    }
}
char pop()
{
    char ch;
    if(top==-1)
    {
        printf("empty");

    }else{
        ch=st[top];
        top--;
        return ch;
    }
}