#include <stdio.h>
#include <stdlib.h>
int linearsearch(FILE *fp,struct ty*p);
struct ty {
    int sno;
    char name[40];
};

int main() {
    struct ty c;
    FILE *fp;
int n,i;
struct ty*p=&c;
    fp = fopen("ties.txt", "r");

    if (fp == NULL) {
        printf("Error opening \n");
        exit(1); // Exit with a non-zero status code to indicate an error
    }

    fread(&c, sizeof(c), 1, fp);

    printf("Sno: %d, Name: %s\n", p->sno, p->name);


    fclose(fp); // Close the 
   int res=linearsearch(fp,p);
    if(res==-1)
    printf("error");
    else
    printf("%d",res);

    return 0;
}
int linearsearch(FILE *fp,struct ty*p)
{int n,i;
char search;
    printf("enter string");
    scanf("%s",&search);
    for(i=0;i<n;i++)
    {
    if(search==p->name)
    return p->name;
}
return -1;
}