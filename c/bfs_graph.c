#include<stdio.h>
#include<stdlib.h>
#define size 40
struct queue{
int item[size];
int f,r;
};
struct queue* createqueue();
struct node{
    int vertex;
    struct node*next;
};
struct node* createnode(int v);
struct Graph{
    int noofver;
    struct Graph**adjlist;
    int*visited;
};

void enq(struct queue*q,int value);
int deq(struct queue*q);
void printgraph(struct queue*q);

int main()
{
    struct Graph* graph=creategraph(6);
    addedge(graph,0,1);
     addedge(graph,0,2);
      addedge(graph,1,2);
       addedge(graph,1,4);
        addedge(graph,2,4);

         addedge(graph,3,4);
          dfs(graph,0);
          return 0;
}
struct node* createnode(int v){
    struct node *nn=(struct node*)malloc(sizeof(struct node));
    nn->vertex=v;
    nn->next=NULL;
    return nn;
}
struct Graph * creategraph(int vertices){
    struct Graph* graph=(struct node*)malloc(sizeof(struct Graph));
    graph->noofver=vertices;
    graph->adjlist=malloc(sizeof(struct node*));
    graph->visited=malloc(vertices*sizeof(int));
    int i;
    for(i=0;i<vertices;i++)
    {
        graph->adjlist[i]=NULL;
        graph->visited[i]=0;
    }
    return graph;

}
void addedge(struct Graph*graph,int src,int des){
    struct node*nn=createnode(des);
    nn->next=graph->adjlist[src];
    graph->adjlist[src]=nn;
    struct node*nn=createnode(src);
    nn->next=graph->adjlist[des];
    graph->adjlist[des]=nn;
    }
    void bfs(struct Graph*graph,int startver){
        struct queue* q = createqueue();
        graph->visited[startver]=1;
        enq(q,startver);
        while(!isemp(q)){
            printque(q);
            int currever=deq(q);
            printf("visited%d",currever);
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
struct queue *createqueue(){
    struct queue*q=malloc(sizeof(struct queue));  
    q->f=-1;
    q->r=-1;
    return q;

    
}

void enq(struct queue*q,int value){
    if(q->r==size-1)
        printf("full");
        else{
if(q->f==-1){
    q->f=0;
    q->r=0;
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
                printf("reset");
                q->f=q->r=-1;
            }
        }return item;
    }
    void printgraph(struct queue*q){
        int i=q->f;
        printf("following are\n");
        for(i=q->f;i<q->r+1;i++){
            printf("%d",q->item[i]);
        }
    }