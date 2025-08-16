#include<stdio.h>
#include<stdlib.h>
#define size 40
struct queue{
int item[size];
int f,r;
};
void enq(struct queue *q,int );
int deq(struct queue *q);
int isemp(struct queue  *q);
void printgraph(struct queue *q);
struct queue* createqueue();

struct Graph* creategra(int vertices);
void addedge(struct Graph* graph, int src, int des);
void bfs(struct Graph* graph, int startver);
struct node{
    int vertex;
    struct node*next;
};
struct node* createnode(int v);
struct Graph{
    int noofver;
    struct node**adjlist;
    int*visited;
};
//struct node* createnode(int v);

void bfs(struct Graph*graph,int startver){
        struct queue* q = createqueue();
        graph->visited[startver]=1;
        enq(q,startver);
        while(!isemp(q)){
            printgraph(q);
            int currever=deq(q);
            printf("visited%d\n",currever);
            struct node*temp=graph->adjlist[currever];
            while(temp){
                int adjvr=temp->vertex;
                if(graph->visited[adjvr]==0){
                    graph->visited[adjvr]=1;
                    enq(q,adjvr);
                }
                temp=temp->next;
            }
        }

    }

struct node* createnode(int v){
    struct node *nn=(struct node*)malloc(sizeof(struct node));
    nn->vertex=v;
    nn->next=NULL;
    return nn;
}

struct Graph* creategra(int vertices){
    struct Graph* graph=malloc(sizeof(struct Graph));
    graph->noofver=vertices;
    graph->adjlist=malloc(vertices*sizeof(struct node*));
    graph->visited=malloc(vertices*sizeof(int));
    int i;
    for(i=0;i<vertices;i++)
    {
        graph->adjlist[i]=NULL;
        graph->visited[i]=0;
    }
    return graph;

}// Function to add an edge to the graph
void addedge(struct Graph* graph, int src, int des) {
    
    struct node* nn = createnode(des);
    nn->next = graph->adjlist[src];
    graph->adjlist[src] = nn;

    nn = createnode(src);
    nn->next = graph->adjlist[des];
    graph->adjlist[des] = nn;
}


    struct queue*createqueue(){
        struct queue*q=malloc(sizeof(struct queue));
        q->f=-1;
        q->r=-1;
        return q;
            }
    int isemp(struct queue*q){
        if(q->r==-1)
        {
        return 1;
        }else{
            return 0;
        }
    }
    
void enq(struct queue*q,int value){
    if(q->r==size-1)
        printf("full");
        else{
if(q->f==-1){
    q->f=0;
    
    q->r++;
    q->item[q->r]=value;

}
        }
    }

int deq(struct queue*q)
{
    int item;
    if(isemp(q)){
        printf("emp");
        item=-1;
    }
        else{
            item=q->item[q->f];
            q->f++;
            if(q->f>q->r){
               // printf("resetig queue");
                q->f=q->r=-1;
            }
        }
        return item;
    }
    void printgraph(struct queue*q){
        int i;
       
        if(isemp(q)){
            printf("empty");
        }else{
           // printf("\nfollog are\n");
        for(i=q->f;i<=q->r;i++){
            printf("%d\n",q->item[i]);
        }}
    }
int main()
{
struct Graph* graph=creategra(6);
     addedge(graph,0,1);
     addedge(graph,0,2);
     addedge(graph,1,2);
     addedge(graph,1,4);
     addedge(graph,1,3);
     addedge(graph,2,4);
     addedge(graph,3,4);
     bfs(graph,0);
       return 0;
}
