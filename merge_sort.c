#include<stdio.h>
int n,arr[60];
void devide(int l,int h);
void mergesort(int l,int m,int h);

int main()
{
    int l,h,i,n;
    printf("enter the size of array \n");
    scanf("%d",&n);
    
    printf("enter the elements of array");
    for(i=0;i<n;i++)
    scanf("%d",&arr[i]);
    printf("the unsortred array is\n");
    for(i=0;i<n;i++)
    printf("%d\t",arr[i]);
    devide(0,n-1);
    printf("\n");
    printf("the sorted array is\n");
    
    for(i=0;i<n;i++){
    printf("%d\t",arr[i]);}
    return 0;
}
void devide(int l,int h){
    int m;
    if(l<h)
    {
        m=(l+(h-l)/2);
        devide(l,m);
        devide(m+1,h);
        mergesort(l,m,h);
    }
}
void mergesort(int l,int m,int h){
int i,j,k,t[50];
i=l;
j=m+1;
k=l;
while(i<=m && j<=h)
{
    if(arr[i]<=arr[j])
    t[k++]=arr[i++];
    else
    t[k++]=arr[j++];
}
while(i<=m)
{
t[k++]=arr[i++];
}
while(j<=h)
{
    t[k++]=arr[j++];
}
for(i=l;i<=h;i++)
arr[i]=t[i];
}