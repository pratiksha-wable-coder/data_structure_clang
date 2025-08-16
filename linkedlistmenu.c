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
}*nn,*temp,*start,*temp1;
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
if(start==NULL)
{
    start=temp=nn;
}else
{
temp->next=nn;
temp=nn;
}
printf("if u want to add new node press  1 for yes and 0 for no");
scanf("%d",&ch1);
}while(ch1==1);
}
void display(){
    temp=start;
while(temp!=NULL){
   
    printf("%d\t",temp->data);
    temp=temp->next;
}
}
void insert(){
    int ich;
   do{
    printf("1.startinsert\n2.betweeninsert\n3.endinsert\n");
    printf("enter choise for inserting\n");
    scanf("%d",&ich);
    switch(ich){
        case 1:startinsert();
        break;
        case 2:betweeninsert();
        break;
        case 3:endinsert();
        break;
        default:printf("invalid choise\n");
       
    }
    
}while(ich!=4);
}
void startinsert(){
nn=(struct node*)malloc(sizeof(struct node));
printf("enter the data\n");
scanf("%d",&nn->data);
nn->next=NULL;
nn->next=start;
start=nn;
}
void betweeninsert(){
int i,indx;
printf("enter the  indx");
scanf("%d",&indx);
nn=(struct node *)malloc(sizeof(struct node));
printf("enter data\n");
scanf("%d",&nn->data);
//nn->next=NULL;
temp=start;
for(i=1;i<indx-1;i++)
{
temp=temp->next;
}
nn->next=temp->next;
temp->next=nn;
temp=nn;
}
void endinsert(){
nn=(struct node*)malloc(sizeof(struct node));
printf("enter the data\n");
scanf("%d",&nn->data);
nn->next=NULL;
temp=start;
while(temp->next!=NULL)
{
    temp=temp->next;
}                                            

temp->next=nn;
}

void delete(){
    int dch;
   do{
    printf("1.startdel\n2.betweendel\n3.valuedel\n");
    printf("enter choise for inserting\n");
    scanf("%d",&dch);
    switch(dch){
        case 1:startdel();
        break;
        case 2:betweendel();
        break;
        case 3:enddel();
        break;
        default:printf("invalid choise\n");
       
    }
    
}while(dch>=4 && dch<1);
}
void startdel(){
temp=start;
start=temp->next;
free(temp);

}

void betweendel(){
    int i,idx;
    
    printf("enter the index");
    scanf("%d",&idx);
    temp1=start->next;
    temp=start;
    for(i=1;i<idx-1;i++)
    {
        temp=temp->next;
        temp1=temp1->next;
    }
    temp->next=temp1->next;
    free(temp1);
    
}
void enddel(){
    
    temp=start;
    temp1=start->next;
    while(temp1->next!=NULL)
    {
        temp=temp->next;
        temp1=temp1->next;
    }
    temp->next=NULL;
    free(temp1);                               

}