#include<stdio.h>
#include<string.h>
typedef struct{
int cno;
char cname[20];
}city;
void linearsearch(int n,city c[]);

int main()
{
    int n=0;
    city c[20];
    FILE*fp=fopen("city.txt","r");
    if(fp==NULL){
        printf("empty");

    }else{
    while(fscanf(fp,"%d%s",&c[n].cno,&c[n].cname)==2)
    {
        n++;
    }
    }
    fclose(fp);
    linearsearch(n,c);
    
}
void linearsearch(int n,city c[])
{
char name[20];
printf("enter city name");
scanf("%s",&name);
for(int i=0;i<n;i++){
if(strcmp(name,c[i].cname)==0){
printf("foud at%d%s",c[i].cno,name);
}

}

}