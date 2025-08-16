#include<stdio.h>
#include<stdlib.h>
void create();
void display();
void insert();
void startinsert();
void betweeninsert();
void endinsert();
void delete();
void startdel();
void betweendel();
void enddel();

struct node {
    int data;
    struct node *next;
}*nn,*rear,*front,*temp1;
int main()
{
    int ch;
    while(1){
 printf("\n\nmenu\n1.create\n 2.display\n3.insert\n4.delete\n5.update\n");
    printf("enter choise\n");
    scanf("%d",&ch);
switch(ch){
    case 1:create();
    break;
    case 2:display();
    break;
    case 3:insert();
    break;
   case 4:delete();
    break;
    
    default: printf("invalid choise\n");
    exit(0);
}
}
}
void create (){
    int ch1;
    do{
nn=(struct node*)malloc(sizeof(struct node));
printf("enter data\n");
scanf("%d",&nn->data);
nn->next=NULL;
if(front==NULL)
{
    front=rear=nn;
}else
{
rear->next=nn;
rear=nn;
}
printf("if u want to add new node press  1 for yes and 0 for no");
scanf("%d",&ch1);
}while(ch1==1);
}
void display(){
    rear=front;
while(rear!=NULL){
   
    printf("%d\t",rear->data);
    rear=rear->next;
}
}