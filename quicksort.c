#include<stdio.h>
void quicksort(int arr[],int l,int h,int n);
int partition(int arr[],int l,int h);
int main()
{
    int n,i;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of array");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("unsorted array is \n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    quicksort(arr,0,n-1,n);
    printf("\n");
    printf("the sorted array is\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    
}
void  quicksort(int arr[],int l,int h,int n)
{
    if(l<h){
    int indx;
    indx=partition(arr,l,h);
    quicksort(arr,l,indx-1,n);
    quicksort(arr,indx+1,h,n);

}
}

int partition(int arr[],int l,int h)
{
    int i=l+1;
    int j=h;
    int pivot=arr[l];

   do{
while(arr[i]<pivot)

{
    i++;
}
while(arr[j]>pivot)
{
 j--;
}
if(i<j){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
}
}while(i<j);
int temp=arr[l];
arr[l]=arr[j];
arr[j]=temp;
return j;
}
