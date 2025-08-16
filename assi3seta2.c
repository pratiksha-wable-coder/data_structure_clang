#include<stdio.h>
int binarysearch(int arr[],int x,int l,int h);
int main()
{
    int n,l,h,x;
    int arr[10]={1,5,7,12,13,16,17,22,24};
    n=sizeof(arr)/sizeof(arr[0]);
    printf("enter the numbery you want to search ");
    scanf("%d",&x);
    int res=binarysearch(arr,x,0,n-1);
    printf("%d",res);
    if(res==-1)
    printf("not found");
    else
    printf("at indx is %d",res);
    return 0;
}
int binarysearch(int arr[],int x,int l,int h)
{

    int m;
    while (l<=h)
    {
      m=(l+h)/2;
    
        if(arr[m]==x)
        return m;
        if(arr[m]>x)
        return binarysearch(arr,x,l,m-1);
        else 
        return binarysearch(arr,x,m+1,h);
    
    }
    return -1;
}

    
