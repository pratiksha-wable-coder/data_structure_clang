#include<stdio.h>
#include<stdlib.h>
void create();
void display();
void insert();
void startinsert();
void between();
void end();
void delete();
void delbegin();
void delbetween();
void delend();
struct node
{
    int data;
    struct node *next, *pre;
}*nn,*start,*temp,*t,*temp1;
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


void create() {
    int ch1;
    do {
        nn = (struct node*) malloc(sizeof(struct node));
       // printf("Memory allocated: %p\n", nn);
        printf("Enter the data: ");
        scanf("%d", &nn->data);
       // printf("Data read: %d\n", nn->data);
        nn->pre = NULL;
        nn->next = NULL;
        if (start == NULL) {
            start = temp =t= nn;
          //  printf("Start node created: %p\n", start);
        } else {
            t->next = nn;
            nn->pre = t;
            t=nn;
           // printf("New node added: %p\n", temp);
        }
        printf("If you want to add a new node, press 1 for yes and 0 for no: ");
        scanf("%d", &ch1);
    } while (ch1 == 1);
}



void display()
{
    temp=start;
    if(start==NULL)
    {
        printf("list is empty plz add nodes \n");
    }else{
       while(temp!=NULL)
        {
            printf("%d\t",temp->data);
            temp=temp->next;
        }
    
    }

}
void insert()
{
     int ich;
   do{
    printf("1.startinsert\n2.betweeninsert\n3.endinsert\n");
    printf("enter choise for inserting\n");
    scanf("%d",&ich);
    switch(ich){
        case 1:startinsert();
        break;
        case 2:between();
        break;
        case 3:end();
        break;
        default:printf("invalid choise\n");
       
    }
    
}while(ich!=4);

}
void startinsert()
{ 
    nn = (struct node*) malloc(sizeof(struct node));
       // printf("Memory allocated: %p\n", nn);
        printf("Enter the data: ");
        scanf("%d", &nn->data);
        nn->next=NULL;
        nn->pre=NULL;
        nn->next=start;
        start->pre=nn;
       start=nn;


}
 void between()
{
int i,indx;
printf("enter the  indx");
scanf("%d",&indx);
nn=(struct node *)malloc(sizeof(struct node));
printf("enter data\n");
scanf("%d",&nn->data);
temp=start;
for(i=1;i<indx-1;i++)
{
temp=temp->next;
}

nn->next=temp->next;
nn->pre=temp;

temp->next->pre=nn;
temp->next=nn;


}/*
void end(){
    temp=start;
    nn = (struct node*) malloc(sizeof(struct node));
       // printf("Memory allocated: %p\n", nn);
        printf("Enter the data: ");
        scanf("%d", &nn->data);
nn->next=NULL;
nn->pre=NULL;

while(temp->next!=NULL)
{
    temp=temp->next;
}temp->next=nn;
nn->pre=temp->next;
nn->next=NULL;
}
*/
void end()
{
   nn=(struct node *)malloc(sizeof(struct node));
printf("enter data\n");
scanf("%d",&nn->data);
nn->next=NULL;
nn->pre=NULL;
 t->next=nn;
 nn->pre=t;
t=nn;

}
void delete(){

{
    int dch;
   do{
    printf("1.startdel\n2.betweendel\n3.enddel\n");
    printf("enter choise for deleting\n");
    scanf("%d",&dch);
    switch(dch){
        case 1:delbegin();
        break;
        case 2:delbetween();
        break;
        case 3:delend();
        break;
        default:printf("invalid choise\n");
        exit(0);
       
    }
    
}while(dch>=4);
}
}
void delbegin()
{
    int po;
temp=start;
printf("enter the positio\n");
scanf("%d",&po);
if(po==1)
{
    start=temp->next;
    
    free(temp);
    
 
}

}
void delbetween()


{
    int idx,i;
temp=start;
temp1=temp->next;
printf("enter the indx");
scanf("%d",&idx);
for(i=1;i<idx-1;i++)
{
    temp=temp->next;
    temp1=temp1->next;
}

temp->next=temp1->next;
temp1->next->pre=temp;
free(temp1);



}
void delend()
{
t->pre->next=NULL;
free(t);
t=t->pre;
}
