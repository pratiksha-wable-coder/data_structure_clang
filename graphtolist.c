#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;//create the struture of node as like data and link to next
};
void readgraph(int noofver, struct node *arr[]);//for create
void printgraph(int noofver, struct node *arr[]);//for display
int main()
{
    int noofver;
    printf("\nenter the noof verteces\n");
    scanf("%d", &noofver);
    struct node *arr[noofver];//easy for iterating
    for (int i = 0; i < noofver; i++)
    {
        arr[i] = NULL;//strat set to null for all
    }
    readgraph(noofver, arr);
    printgraph(noofver, arr);
    return 0;
}
void readgraph(int noofver, struct node *arr[])
{
    struct node *nn, *last;
    int n;
    int i, j;
    int d;
    for (int i = 0; i < noofver; i++)
    {
        printf("\nenter the how many vertices are adjacent edges for %dvetex\n", i);
        scanf("%d", &n);

        for (int j = 1; j <= n; j++)
        {
            nn = (struct node *)malloc(sizeof(struct node));
            printf("\nenter the neighbour of %d \n", j);
            scanf("%d", &d);
            nn->data = d;
            nn->next = NULL;
            if (arr[i] == NULL)
            {
                arr[i] = nn;
            }
            else
            {
                last->next = nn;
            }
            last = nn;
        }
    }
}
void printgraph(int noofver, struct node *arr[])
{
    int i;
    
    for (i = 0; i < noofver; i++)
    {
        struct node *temp;
        temp = arr[i];
        printf("%d->",i);
        while (temp != NULL)
        {
           
            printf("%d->", temp->data);

            temp = temp->next;
        }
        printf("NULL\n");
    }
}