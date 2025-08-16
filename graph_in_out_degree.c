#include<stdio.h>
void readmatrix(int m[10][10],int n);
void calculate(int m[10][10],int ind[],int outd[],int n);
void print(int ind[],int outd[],int n);
int main()
{int n;
    printf("enter the n");
    scanf("%d",&n);
    int m[10][10];
    
    int ind[10];int outd[10];
    readmatrix(m,n);
    calculate(m,ind,outd,n);
    print(ind,outd,n);
}
void readmatrix(int m[10][10],int n){
    int i,j;
    printf("enter the elements");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&m[i][j]);
        } printf("\n");
    }
    printf("matric \n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d",m[i][j]);
        } printf("\n");
    }
}
void calculate(int m[10][10],int ind[],int outd[],int n)
{int i;
    for(i=0;i<n;i++)
    {
        ind[i]=0;
        outd[i]=0;
    
    for(int j=0;j<n;j++)
    {
        if(m[j][i]==1){

        ind[i]++;
    }if(m[i][j]==1){
        outd[i]++;
    }
}
}
}
void print(int ind[],int outd[],int n){
    for(int i=0;i<n;i++)
    {
printf("%d\t%d\t%d\n",i,ind[i],outd[i]);
    }
}