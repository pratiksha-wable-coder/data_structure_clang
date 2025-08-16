#include<stdio.h>
void swap(int arr[],int n);
int binarysearch(int arr[],int n,int x,int l,int h);
int main()
{
    int n,l,h,x,i;
   printf("enter the size of array");
   scanf("%d",&n);
   int arr[n];
   printf("enter the elements of array");
   for(i=0;i<n;i++)
   scanf("%d",&arr[i]);
   swap(arr,n);
    printf("enter the number you want to search ");
    scanf("%d",&x);
    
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
    while(l<h)
    {
      m=(l+h)/2;
    {
        if(arr[m]==x)
        return m;
        else if(arr[m]>x)
        h=m-1;
        else 
         l=m+1;
    
    }
    
    }
    return -1;
}

    
