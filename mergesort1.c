#include<stdio.h>
void printarray(int arr[],int n);
void divide(int arr[],int l,int h);
void mergesort(int arr[],int l,int m,int h);
int main()
{
    int n,i,j;
    printf("enter the size");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    //n=sizeof(arr)/sizeof(arr[0]);
    divide(arr,0,n-1);
    //printf("array after sorting");
    printarray(arr,n);
    return 0;

}
void printarray(int arr[],int n)
{
    printf("array after sorting\n");
    for(int i=0;i<n;i++)
    printf("%d \t",arr[i]);
}
void divide(int arr[],int l,int h)
{
    if(l<h)
    {
    int m=(l+h)/2;
    divide(arr,l,m);
    divide(arr,m+1,h);
    mergesort(arr,l,m,h);

    }

}
void mergesort(int arr[],int l,int m,int h)
{
    int i,j,k;
    int n1=m-l+1;
    int n2=h-m;
    int a1[n1],a2[n2];
    

    for(i=0;i<n1;i++)

        a1[i]=arr[l+i];
    for(j=0;j<n2;j++)
    a2[j]=arr[m+1+j];
i=0;
    j=0;
    k=l;
    while(i<n1 && j<n2)
    {
        if(a1[i]<=a2[j]){
arr[k++]=a1[i++];
}
else{
arr[k++]=a2[j++];
    }
    }
    while(i<n1)
    arr[k++]=a1[i++];
while(j<n2)
arr[k++]=a2[j++];

} 



