#include<stdio.h>
void push(int arr[],int item);
void pop(int arr[],int item);
int main()
{

   int n,i,item;
    printf("enter the size");
    scanf("%d",&n);
    int arr[10];
    printf("enter thi elements");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    push(arr,item);
    pop(arr,item);
    

}
void push(int arr[],int item)
{
 int x;
    int top=-1;
    if(top==10-1)
    {
        printf("overflow");

    }else{
        printf("enter the number you want to push");
    scanf("%d",&x);
top++;
arr[top]=x;
printf("after push");
printf("after push %d",arr[top]);
    }}

    void pop(int arr[],int item)
{
   int top=-1;
    if(top==-1)
    {
        printf("unerflow");

    }else{
printf("the popped element is %d",arr[top]);
top--;
    }
}