#include<stdio.h>
#include<stdlib.h>

void create1(int n1);
void create2(int n2);
void display1();
void display2();
void concatenate();
struct node{
    int data;
    struct node*next;
}*temp1,*temp2,*start1=NULL,*start2=NULL,*nn;
int main()
{
    int n1,n2;
   printf("enter the node for 1\n");
   scanf("%d",&n1);
   printf("enter node for 2\n");
   scanf("%d",&n2);
   create1(n1);
   create2(n2);
   display1();
   display2();
   concatenate();
   return 0;
}
void create1(int n1){
    printf("enter data\n");
    
    for(int i=0;i<n1;i++)
    {
        nn=(struct node*)malloc(sizeof(struct node));
        
        printf("enter the data\n");
        scanf("%d",&nn->data);
        nn->next=NULL;
        
    if(start1==NULL){
        start1=temp1=nn;
    }else{
        temp1->next=nn;
        temp1=nn;
    }
        
            }
}
void create2(int n2){
    printf("enter data\n");
    for(int i=0;i<n2;i++)
    {
        nn=(struct node*)malloc(sizeof(struct node));
        
        printf("enter the data\n");
        scanf("%d",&nn->data);
        nn->next=NULL;

        
    if(start2==NULL){
        start2=temp2=nn;
    }else{
        temp2->next=nn;
        temp2=nn;
    }
        
            }
}
void display1(){
    temp1=start1;
    while(temp1!=NULL)
    {
    
        printf("%d\t",temp1->data);
        temp1=temp1->next;
    }
}

void display2(){
    temp2=start2;
    while(temp2!=NULL)
    {
        printf("%d\t",temp2->data);
        temp2=temp2->next;
    }
}
void concatenate(){
temp1=start1;
while (temp1->next!=NULL)
{
   temp1=temp1->next;

}
temp1->next=start2;
display1();

}