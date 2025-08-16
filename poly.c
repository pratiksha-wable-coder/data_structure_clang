#include<stdio.h>
#include<stdlib.h>
typedef struct term{
    int coe;
    int exp;
    struct term*next;
}term;

term *createterm(int coe,int exp){
    term* newterm=(term*)malloc(sizeof( term));
    newterm->coe=coe;
    newterm->exp=exp;
    newterm->next=NULL;
    return newterm;
}
term* addterm(term **poly,int coe,int exp){
    term*newterm=createterm(coe,exp);
    
    if(*poly==NULL){
        *poly=newterm;
    }else{
        term* cur1=*poly;
        while(cur1->next!=NULL){
            cur1=cur1->next;
        }
        cur1->next=newterm;
    }
    
}
void display(term *poly){
    while(poly!=NULL){
if(poly->coe!=0){
    if(poly->coe> 0 && poly!=poly){
    printf("+");
}
printf("%d x ^ %d ",poly->coe,poly->exp);
    }
    poly=poly->next;
    }
    printf("\n");
}
term*addpoly(term *poly,term*poly2){
   term*cur1=poly;
   term*cur2=poly2;
   term*res=NULL;
   while(cur1!=NULL && cur2!=NULL){
    if(cur1->exp > cur2->exp){
        addterm(&res,cur1->coe,cur1->exp);
cur1=cur1->next;
    }
    else if(cur1->exp < cur2->exp){
        addterm(&res,cur2->coe,cur2->exp);
        cur2=cur2->next;
    }else{
        addterm(&res,cur1->coe+cur2->coe,cur1->exp);
        
    cur1=cur1->next;
    cur2=cur2->next;
    }
   }
   while(cur1!=NULL){
    addterm(&res,cur1->coe,cur1->exp);
    cur1=cur1->next;
   }
   while(cur2!=NULL){
    addterm(&res,cur2->coe,cur2->exp);
    cur2=cur2->next;
   }
   return res;
}
int main(){
    term*poly=NULL;
    term*poly2=NULL;
    int coe,exp;
    int n1,n2;
    printf("ennter the no for first exp");
    scanf("%d",&n1);
    printf("enter coe and exp\n");
    for(int i=0;i<n1;i++)
    {
        
        scanf("%d %d",&coe,&exp);
        addterm(&poly,coe,exp);

    }
    
    printf("ennter the no for first exp");
    scanf("%d",&n2);
    printf("enter coe and exp\n");
    for(int i=0;i<n2;i++)
    {
        
        scanf("%d%d",&coe,&exp);
        addterm(&poly2,coe,exp);

    }
        printf("display polyomial 1\n");
        display(poly);
        printf("display polyomial 2\n");
        display(poly2);
        term*res =addpoly(poly,poly2);
        printf("display addition\n")
;       
        display(res);
        return 0;

        
    }

