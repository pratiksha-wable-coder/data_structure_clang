#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};
void traverslist(struct node *p);
struct node* insertfirst(struct node *head,int data);
struct node * insertbetween(struct node *head,int data,int ind);
int main()
{
    struct node *head,*second,*third;
    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    head->data=10;
    head->next=second;
    second->data=20;
    second->next=third;
    third->data=30;
    third->next=NULL;
    printf("before insertion of node \n");
    traverslist(head);
   head=insertfirst(head,40);
   insertbetween(head,50,1);
    printf("after insrtion of node\n");
    traverslist(head);
    return 0;

}
void traverslist(struct node *p){
    while(p!=NULL){

printf("%d\n",p->data);                      
p=p->next;
    }
}
struct node * insertfirst(struct node *head,int data){
    struct node * ptr=(struct node *)malloc(sizeof(struct node));
    
        ptr->next=head;
        ptr->data=data;
//head=ptr;
  return ptr;
        
}
struct node *insertbetween(struct node *head,int data,int ind)
 {   struct node *p=head;
 struct node *ptr=(struct node *)malloc(sizeof(struct node));
 int i=0;
 while(i!=ind-1)
 {
p=p->next;
i++;
 }
ptr->next=p->next;
ptr->data=data;
p->next=ptr;
return head;
}


/*

stryct node inefirst(struct headint data;
0)
ptr=
ptr=->head;
/**/