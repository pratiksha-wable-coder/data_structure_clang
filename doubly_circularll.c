#include<stdio.h>
#include<stdlib.h>
void create();
void display();
void insert();
void begin();
void between();
void end();
void delete();
void begindel();
void betweendel();
void enddel();
struct node {
    int data;
    struct node *next,*pre;
}*temp,*t,*start,*nn,*temp1;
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
    
    default: printf("oopss!!! invalid choise\n");
    exit(0);
}
}
}
void create()
{
    int ch1;
     do{
    nn=(struct node *)malloc(sizeof(struct node));
    printf("enter the data");
    scanf("%d",&nn->data);
    nn->pre=NULL;
    nn->next=NULL;
    if(start==NULL)
    {
        temp=start=t=nn;
        nn->next=start;
    }
    else{
        t->next=nn;
        
        nn->pre=t;
        t=nn;
        t->next=start;
    }
   
    printf(" if u want to enter node press 1 button");
    scanf("%d",&ch1);
}while(ch1==1);
}
void display(){
    temp=start;
    if(start==NULL){
        printf("empty");
    }else{
    while(temp->next!=start)
    {
        printf("%d",temp->data);
        temp=temp->next;
    }
    printf("%d",temp->data);
    }                     
}
void insert(){

    int ich;
   do{
    printf("1.startinsert\n2.betweeninsert\n3.endinsert\n");
    printf("enter choise for inserting\n");
    scanf("%d",&ich);
    switch(ich){
        case 1:begin();
        break;
        case 2:between();
        break;
        case 3:end();
        break;
        default:printf("invalid choise\n");
         
       
    }
    
}while(ich!=4);

}
void begin()
{

    nn = (struct node*) malloc(sizeof(struct node));
       // printf("Memory allocated: %p\n", nn);
        printf("Enter the data: ");
        scanf("%d", &nn->data);
        nn->pre=NULL;
        nn->next=NULL;
        nn->next=start;
        nn->pre=t;
        t->next=nn;
        start->pre=nn;
        start=nn;

}
void between()
{
    int indx,i;
    if(indx==1)
    {
        begin();
    }else{
nn = (struct node*) malloc(sizeof(struct node));
       // printf("Memory allocated: %p\n", nn);
    printf("enter the position\n");
        scanf("%d",&indx);
        printf("Enter the data: ");
        scanf("%d", &nn->data);
        temp=start;
        nn->pre=NULL;
        nn->next=NULL;
        
        for(i=1;i<indx-1;i++)
        {
            temp=temp->next;
        }
        nn->next=temp->next;
        temp->next=nn;
        nn->pre=temp;
        
        temp->next->pre=nn;
}
}
void end()
{
    nn = (struct node*)malloc(sizeof(struct node));
       // printf("Memory allocated: %p\n", nn);
        printf("Enter the data: ");
        scanf("%d", &nn->data);
        nn->pre=NULL;
        nn->next=NULL;
        t->next=nn;
        nn->next=start;
        nn->pre=t;
        t=nn;
}
void delete()
{
int dch;
   do{
    printf("1.startdel\n2.betweendel\n3.enddel\n");
    printf("enter choise for deleting\n");
    scanf("%d",&dch);
    switch(dch){
        case 1:begindel();
        break;
        case 2:betweendel();
        break;
        case 3:enddel();
        break;
        default:printf("invalid choise\n");
         
       
    }
    
}while(dch!=4);

}
void begindel()
{
    temp=start;
    start=temp->next;
    t->next=start;
    start->pre=t;
    free(temp);
}
void betweendel(){
    int pos;
    temp=start;
    temp1=temp->next;
    printf("enter the position");
    scanf("%d",&pos);
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
        temp1=temp1->next;
    }
    temp->next=temp1->next;
    temp1->next->pre=temp;
free(temp1);
}
void enddel(){
t->pre->next=start;
free(t);
t=t->pre;
start->pre=t;
}