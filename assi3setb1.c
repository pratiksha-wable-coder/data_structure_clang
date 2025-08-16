#include<stdio.h>
int linearsearch(int arr[],int x,int n);
int main()
{
    int n,i,x;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of array");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("enter the element ");
    scanf("%d",&x);
    int res=linearsearch(arr,x,n);
    if(res==-1)
    printf("not found");
    else
    printf("the no is %d at index %d",x,res);
    return 0;
}
int linearsearch(int arr[],int x,int n)
{
int i;
{
for(i=0;i<n;i++)
{
if(x==arr[i])
return i;
}
}
return -1;
}