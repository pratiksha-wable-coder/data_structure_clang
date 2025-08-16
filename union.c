#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
}*nn,*temp1,*start1=NULL,*start2=NULL,*start3=NULL,*temp2,*temp3;
void link1(int n1);
void link2(int n2);
void disp1();
void disp2();
void link3();
void disp3();
int main()
{
 int n1,n2;
 int i;
 printf("enter the n1\n");
 scanf("%d",&n1);
 printf("enter the n2\n");
 scanf("%d",&n2);
 link1(n1);
 link2(n2);
 disp1();
 disp2();
 return 0;
}
void link1(int n1){
    int i;
    printf("enter the elements\n");
    for(i=0;i<n1;i++){
nn=malloc(sizeof(struct node));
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

void link2(int n2){
    int i;
    printf("enter the elements\n");
    for(i=0;i<n2;i++){
nn=malloc(sizeof(struct node));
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
void disp1()
{
    temp1=start1;
    while(temp1!=NULL){
        printf("%d",temp1->data);
        temp1=temp1->next;
    }
}

void disp2()
{
    temp2=start2;
    while(temp2!=NULL){
        printf("%d",temp2->data);
        temp2=temp2->next;
    }
}
void link3(){
    int i;

for(temp1=start1;temp1!=NULL;temp1=temp1->next){
for(temp2=start2;temp2!=NULL;temp2=temp2->next){
    if(temp1->data==temp2->data){
nn=malloc(sizeof(struct node));
nn->data=temp1->data;

nn->next=NULL;
break;
    
if(start3==NULL){
    start3=temp3=nn;

}else{
    temp3->next=nn;
    temp3=nn;
}
    }
}
}


}
void disp3()
{
    temp3=start3;
    while(temp3!=NULL){
        printf("%d",temp3->data);
        temp3=temp3->next;
    }
}