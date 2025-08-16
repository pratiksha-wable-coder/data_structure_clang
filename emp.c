#include<stdio.h>
#include<string.h>
typedef struct {
    int eno;
    char ename[20];
}emp;
void bubblesort(int n,emp e[]);
int main(){
    emp e[20];
    int n=0,i;
    FILE *fp=fopen("emp.txt","r");
    if(fp==NULL){
        printf("null");
    }
    else{
        while(fscanf(fp,"%d%s",&e[n].eno,&e[n].ename)==2)
        {
            n++;
        }
    }
    fclose(fp);
    bubblesort(n,e);
    printf("sorted is\n");
    for(i=0;i<n;i++)
    {
        printf("%d%s\n",e[i].eno,e[i].ename);
    }

}
void bubblesort(int n,emp e[]){
    int i,j;
    
    emp temp;
    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++)
        {
 if(strcmp(e[j].ename,e[j+1].ename)>0)
 {
emp temp=e[j];
e[j]=e[j+1];
e[j+1]=temp;
 }
        }
    }
   
}