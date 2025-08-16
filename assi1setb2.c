#include<stdio.h>
typedef struct {
    int no;
    int age;
}person;
void insertionsort(person p[],int n);
int main()
{
    int n=0,i;
    person p[20];
    FILE*fp=fopen("person.txt","r");
    if(fp==NULL)
    {
        printf("error");
    }
    while(fscanf(fp,"%d%d" ,&p[n].no,&p[n].age)==2)
    {
        n++;
    }
    fclose(fp);
    insertionsort(p,n);
    for(i=0;i<n;i++)
    {
    printf("%d\t%d\n",p[i].no,p[i].age);
    }
return 0;
}
void insertionsort(person p[],int n)
{
int i,j;
for(i=1;i<n;i++)
{
    person temp=p[i];
    j=i-1;
    while(j>=0 && p[j].age>temp.age)
{
    p[j+1]=p[j];
    j--;
}
p[j+1]=temp;
}
}