#include<stdio.h>
#include<stdlib.h>
void create();
void search();
struct node{
    int data;
    struct node*next;
}*temp,*head,*nn;
int main(){
create();
search();
}


    void create(){
    int ch;
    do{
    nn=(struct node*)malloc(sizeof(struct node));
    printf("enter the data\n");
    scanf("%d",&nn->data);
    nn->next=NULL;
    if(head==NULL){
        head=temp=nn;
    }else{
        temp->next=nn;
        temp=temp->next;
        
    }
    printf("press 1 for y");
    scanf("%d",&ch);
}while(ch==1);
}
void search()
{  int item;

    printf("enter the data");
    scanf("%d",&item);
    int i=0,flag;
  
    temp=head;
    if(temp==NULL)
    {
        printf("empty");
    }else{
        while(temp!=NULL)
        {
            if(temp->data==item)
            {
                printf("found%d",i+1);
                flag=0;
            }
            else{
                flag=1;

            }
i++;
            temp=temp->next;
        }
        if(flag==1)
        {
            printf("not");
        }
    }
}