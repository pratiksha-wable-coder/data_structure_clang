#include<stdio.h>
#include<stdlib.h>
void create();
void display();
void insert();
void delete();
void begin();
void between();
void end();
void delbegin();
void delbetween();
void delend();
void search();

struct node {
    int data;
    struct node *next;
}*start,*temp,*nn,*t,*temp1;
int main()
{
    int ch;
    while(1){
    
    printf("menu....\n");
    printf("1.create\n2.display\n3.insert\n4.delete5.search\n");
    printf("enter the choise");
    scanf("%d",&ch);
     
     switch(ch)
     {
        case 1:create();
        break;
        case 2:display();
        break;
        case 3:insert();
        break;
        case 4:delete();
        break;
        case 5:search();
        break;
        case 6:exit(0);
        default:
        printf("invalid choise");
        break;
     }
    }
}
void create()
{
nn=(struct node *)malloc(sizeof(struct node));
printf("eter the data\n");
scanf("%d",&nn->data);
nn->next=NULL;
if(start==NULL)
{
    start=temp=t=nn;
    t->next=start;
}else{
    t->next=nn;
    t=nn;
    t->next=start;
}

}

void display()
{
    
    if(start==NULL)
{
    printf("empty");
}else{
temp=start;
while(temp->next!=start)
{
    printf("%d",temp->data);
    temp=temp->next;
}
printf("%d",temp->data);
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
        case 1:begin();
        break;
        case 2:between();
        break;
        case 3:end();
        break;
        default:printf("invalid choise\n");
        exit(0);
       
    }
    
}while(ich>=4);
}
void begin()
{
    nn=(struct node *)malloc(sizeof(struct node));
    printf("enter the data\n");
    scanf("%d",&nn->data);
    nn->next=NULL;
    nn->next=start;
    start=nn;
    t->next=nn;
}
void between()
{
    int inx,i;
    
    nn=(struct node *)malloc(sizeof(struct node));
    printf("entre the data\n");
    scanf("%d",&nn->data);
    nn->next=NULL;
    temp=start;
    printf("enter the index");
    scanf("%d",&inx);
    for(i=1;i<inx-1;i++)
    {
        temp=temp->next;

    }
    nn->next=temp->next;
    temp->next=nn;

}
void end()
{
    nn=(struct node *)malloc(sizeof(struct node));
    printf("enter the data\n");
    scanf("%d",&nn->data);
    nn->next=NULL;
    temp=start;
    while(temp->next!=start)
    {
        temp=temp->next;
    }
    temp->next=nn;
    nn->next=start;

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
temp=start;
start=temp->next;
t->next=start;
          
free(temp);

}

void delbetween()
{int ind,i;
temp=start;
temp1=temp->next;
    printf("enter the index");
    scanf("%d",&ind);
    for(i=1;i<ind-1;i++)
    {
        temp=temp->next;
        temp1=temp1->next;
    }
    temp->next=temp1->next;
    free(temp1);



}
void delend()
{
temp=start;
temp1=temp->next;
while (temp1->next!=start)
{
    temp1=temp1->next;
    temp=temp->next;
    
}
temp->next=start;
free(temp1);


}
void search(){
    int item,flag,i;
    temp=start;
    printf("enter the data for search\n");
    scanf("%d",&item);
    while(temp->next!=start)
    {
            if(temp->data==item)
            {
                printf("found%d",item);
                flag=0;
            }
            else{
                flag=1;

            }

            temp=temp->next;
        }
        if(flag==1)
        {
            printf("not");
        }
    }

    