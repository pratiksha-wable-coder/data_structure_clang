#include<stdio.h>
 void devide(int l,int h,int arr[]);//..............void return type not compulsory for givinng but gives warning.............
 void mergesort(int l,int m,int h,int arr[]);//merge sort fuct
 //global declaration of array
int main()
{
    int i,l,h,n;
    printf("enter the size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of array");//mergesort
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("the unsorted array is\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    devide(0,n-1,arr);//call to devide
    printf("\n");
    printf("the sorted array is \n");
    for(i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
 return 0;
}
void  devide(int l,int h,int arr[])
{
int m;
if(l<h)//checking
{
m=(l+h)/2;//mid
devide(l,m,arr);
devide(m+1,h,arr);
mergesort(l,m,h,arr);//call to merge sort
}
}
void mergesort(int l,int m,int h,int arr[])
{
int i=l;
int j=m+1;
int t[20],k=l;

while(i<=m && j<=h)//check i<m and j<h until they become equal indexing
{
    if (arr[i]<=arr[j])//comparing
    t[k++]=arr[i++];
else
    t[k++]=arr[j++];
}
while(i<=m){
    t[k++]=arr[i++];

}
while(j<=h){
    t[k++]=arr[j++];
}                           
for(i=l;i<=h;i++)
{
    arr[i]=t[i];//putting 
}

}
