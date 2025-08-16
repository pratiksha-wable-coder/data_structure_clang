
#include<stdio.h>
int linearsearch(int arr[],int n,int x);
int main()
{
    int arr[10]={1,5,7,12,13,16,17,22,24};
    
    int n=sizeof(arr)/sizeof(arr[0]);
    int x=22;
    int res=linearsearch(arr,n,x);
    if(res==-1)
    printf("not found");
    else
    printf("the no is found at index%d",res);
    return 0;
}
int linearsearch(int arr[],int n,int x)
{
for(int i=0;i<n;i++)
{
if(x==arr[i])
{
return i;
}
}

{
return -1;
}
}