#include<stdio.h>
int  linearsearch(int arr[],int x,int n);
int main()
{
    int n,x,i;
    printf("enter the size");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of array");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("eter the element you want to search");
    scanf("%d",&x);
    int result=linearsearch(arr,x,n);
    if(result==-1)
    
        printf("the no is not found");
    else 
    printf("the %dno is found at index %d",x,result);
}
int linearsearch(int arr[],int x,int n)
{
    int i;
    for(i=0;i<n;i++)
 {   
if(x==arr[i])
return i;
}

return -1;
    

}