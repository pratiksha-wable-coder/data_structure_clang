#include<stdio.h>
#include<stdlib.h>
struct node{
    int vertex;
    struct node*next;
};
struct node*createnode(int v);
struct Graph{
    int noofver;
    struct node**adjlist;
int *visited;
};
struct Graph*creategraph(int vertices);
void addedge(struct Graph*graph,int src,int dest);
void printgraph(struct Graph*graph);
void dfs(struct Graph*graph,int vertex);
int main(){
    struct Graph* graph=creategraph(4);
    addedge(graph,0,1);
     addedge(graph,0,2);
 addedge(graph,1,2);
 addedge(graph,2,3);
 printgraph(graph);
 printf("dfs travaersal\n");
dfs(graph,0);
return 0;
}
void dfs(struct Graph*graph,int vertex){
    struct node*adjver=graph->adjlist[vertex];  
    struct node*temp=adjver;
    graph->visited[vertex]=1;
    printf("visited%d\n",vertex);
    while(temp!=NULL){
        int connectver=temp->vertex;
        if(graph->visited[connectver]==0){
            dfs(graph,connectver);
        }
        temp=temp->next;
    }
}
struct node*createnode(int v)
{
    struct node*nn=malloc(sizeof(struct node));
    nn->vertex=v;
    nn->next=NULL;
    return nn;
}
struct Graph*creategraph(int vertices){
    struct Graph*graph=malloc(sizeof(struct Graph));
    graph->noofver=vertices;
    graph->adjlist=malloc(vertices*sizeof(struct node*));
   graph->visited=malloc(vertices*sizeof(int));
    int i;
    for(i=0;i<vertices;i++){
        graph->adjlist[i]=NULL;
        graph->visited[i]=0;

    }
    return graph;
}
void addedge(struct Graph* graph, int src, int dest) {
    struct node* nn = createnode(dest);
    nn->next = graph->adjlist[src];
    graph->adjlist[src] = nn;

    nn = createnode(src);
    nn->next = graph->adjlist[dest];
    graph->adjlist[dest] = nn;
}
void printgraph(struct Graph*graph){
    int v;
    for(v=0;v<graph->noofver;v++){
        struct node*temp=graph->adjlist[v];
        printf("adj list of ver is%d",v);
        while(temp){
            printf("%d->",temp->vertex);
            temp=temp->next;

        }
        printf("\n");
    }
}