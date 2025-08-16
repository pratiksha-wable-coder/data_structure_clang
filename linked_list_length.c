#include<stdio.h>
#include<stdlib.h>
void create();
void display();
struct node{
    int data;
    struct node*next;
}*temp,*head,*nn;
int main(){
    create();
    display();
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

void display()
{
    int count=0;
temp=head;
while(temp!=NULL)
{
    temp=temp->next;
    count++;
}
printf("%d",count);

}