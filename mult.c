#include<stdio.h>
int main()
{
    int i,j,r,c;
    printf("enter the size of matrix");
    scanf("%d%d",&r,&c);
    int a[r][c],b[r][c],mul[r][c];
    printf("enter the elements of both the matrices");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
            
        }
    }
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    
    for(i=0;i<r;i++)
    {

        for(j=0;j<c;j++)
        {
        mul[i][j]=(a[i][j] * b[i][j]) + (a[i][j+1] * b[i+1][i]);
     printf(" %d\t",mul[i][j]);
            printf("\n");
        }
    }
    return 0;
}