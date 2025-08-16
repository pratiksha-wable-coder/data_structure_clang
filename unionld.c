#include <stdio.h>
#include <stdlib.h>
void create1(int n1);
void create2(int n2);
void display1();
void display2();
void unions();

void display3();
struct node
{
    int data;
    struct node *next;
} *start = NULL, *temp, *nn, *start1 = NULL, *temp1, *start2 = NULL, *temp2, *start3 = NULL, *temp3;

int main()
{
    int n1, n2;
    printf("Enter no of nodes for 1st linked list\n");
    scanf("%d", &n1);
    printf("Enter no of nodes for 2st linked list\n");
    scanf("%d", &n2);
    create1(n1);
    create2(n2);
    display1();
    display2();
    unions();
    display3();
    return 0;
}
void create1(int n1)
{
    int i;
    printf("Enter data for first linked list\n");
    for (i = 0; i < n1; i++)
    {
        nn = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data[%d]\n", i);
        scanf("%d", &nn->data);
        nn->next = NULL;
        if (start1 == NULL)
        {
            start1 = nn;
            temp1 = nn;
        }
        else
        {
            temp1->next = nn;
            temp1 = nn;
        }
    }
}
void create2(int n2)
{
    int i;
    printf("Enter data for second linked list\n");
    for (i = 0; i < n2; i++)
    {
        nn = (struct node *)malloc(sizeof(struct node));
        printf("Enter the data node[%d]\n", i);
        scanf("%d", &nn->data);
        nn->next = NULL;
        if (start2 == NULL)
        {
            start2 = nn;
            temp2 = nn;
        }
        else
        {
            temp2->next = nn;
            temp2 = nn;
        }
    }
}

void display1()
{
    temp1 = start1;
    printf("Data:");
    while (temp1 != NULL)
    {
        printf("%d->", temp1->data);
        temp1 = temp1->next;
    }
    printf("NULL\n");
}

void display2()
{
    temp2 = start2;
    printf("Data:");
    while (temp2 != NULL)
    {
        printf("%d->", temp2->data);
        temp2 = temp2->next;
    }
    printf("NULL\n");
}

void unions()
{
    temp1=start1;
    while(temp1!=NULL){

        nn = (struct node *)malloc(sizeof(struct node));
        nn->data=temp1->data;
        nn->next=NULL;
        if(start3==NULL){
            temp3=start3=nn;
        }else{
            temp3->next=nn;
            temp3=nn;

        }
        temp1=temp1->next;
    }
    temp2=start2;
        while(temp2!=NULL){
            int f=0;
            temp1=start1;
            while(temp1!=NULL)
            
            {
                if(temp1->data==temp2->data){
                f=1;
                break;
            }
            temp1=temp1->next;
            }
            if(!f){
            nn=(struct node*)malloc(sizeof(struct node));
            nn->data=temp2->data;
            nn->next=NULL;
           if(start3==NULL){
            temp3=start3=nn;
        }else{
            temp3->next=nn;
            temp3=nn;
        }
        }
    temp2=temp2->next;

        
        }
}
void display3()
{
    temp3 = start3;
    printf("Data:");
    while (temp3 != NULL)
    {
        printf("%d->", temp3->data);
        temp3 = temp3->next;
    }
    printf("NULL\n");
}