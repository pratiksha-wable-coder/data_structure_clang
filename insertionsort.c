#include<stdio.h>
int main()
{
    int i,j,temp,n;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf ("enter the elements of array\n");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("the unsorted array is\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    for(i=1;i<n;i++)
    {
        temp=arr[i];
    j=i-1;
    while(j>=0 && arr[j]>temp)
    {
        arr[j+1]=arr[j];
        j--;  
    }
    arr[j+1]=temp;
    }
    printf("\n");
    printf("the sorted array is \n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    }
