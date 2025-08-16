#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
read(int noofver,);
print(int noofver);
int main()
{
int noofver,i;
printf("enter the vertice");
scanf("%d",&noofver);
struct node*arr[noofver];
for(i=0;i<noofver;i++)
{
    arr[i]=NULL;
}
read(noofver,arr);
print(noofver,arr);
}
void read(int noofver,struct node*arr[])
{
    int n,i;
    struct node*last;
    for(i=0;i<noofver;i++)
    {
    printf("how endges");
    scanf("%d",&n);
    for(int j=1;j<=n;j++)
    {
        struct node*nn=(struct node*)malloc(sizeof(struct node));
        printf("enter the data");
        scanf("%d",nn->data);
        nn->next=NULL;
        if(arr[i]==NULL)
        {
            arr[i]=nn;

        }else{
            last->next=nn;
        }
        last=nn;
    }
}
}