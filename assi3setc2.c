#include<stdio.h>
int binarysearch(int arr[],int n,int x,int l,int h);
void swap(int arr[],int n);
int main()
{
    int n,l,h,x,i;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of array");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
   
    printf("enter the numbery you want to search ");
    scanf("%d",&x);
     swap(arr,n);
    int res=binarysearch(arr,n,x,0,n-1);
    if(res==-1)
    printf("not found");
    else
    printf("at indx is %d",res);
    return 0;
}
void swap(int arr[],int n)
{
    int temp,i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}

int binarysearch(int arr[],int n,int x,int l,int h)
{
    int m;
    while(l<=h)
    {
        m=(l+h)/2;
        {
        if(x==arr[m])
        return m;
        else if(x<arr[m])
        return binarysearch(arr,n,x,0,m-1);
        else
        return binarysearch(arr,n,x,m+1,h);
    }
    }
    return -1;
}