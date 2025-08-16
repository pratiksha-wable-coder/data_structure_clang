#include<stdio.h>
#include<stdlib.h>
#define size 50
int q[size],f=-1,r=-1;
void enqueue();
void dequeue();
void display();
int isfull();
int isempty();
int main()
{
    int ch;
    while(1)
    do{
    printf("......menu......\n");
    printf("1..enqueue\n");
    printf("2..dequeue\n");
    printf("3..display\n");

    {
    printf("enter the choise you want");
    scanf("%d",&ch);
    switch(ch)
    {
        case  1:
        enqueue();
        break;
         case 2:
        dequeue();
        break;
        case 3:
        display();
        break;
        default:
        printf("enter the valid choise\n");
        exit(0);
        break;
    }
    }
    }while(ch!=4);
}
void enqueue()
{
int n;
f=0;

if(isfull()==1)
{
    printf("queue is full unable to enter number\n");
}else{
    //if(f==-1)
    
    printf(" enter the number\n");
    scanf("%d",&n);
    r++;
    q[r]=n;
}
}
void dequeue()
{int n;

    if(isempty()==1)
    {
        printf("queue is empty\n");

    }else{
        
    
        printf("the deleted number is %d\n",q[f]);   
        f++;
        
    }
}


void display(){
    {
    int i;
    
    printf("the elements in queue are \n");
    for(i=f;i<=r;i++)
   
        printf("%d\t",q[i]);
    }
}
int isfull()
{
    if(r==size-1)
    {
        return 1;
    }else
    {
        return 0;
    }
}
int isempty()
{
    if(r==-1)
    {
        return 1;
    }else{
        return 0;
    }
}
