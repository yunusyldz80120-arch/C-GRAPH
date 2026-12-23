#include <stdio.h>
#include <stdlib.h>

#define MAXV 100

int matrix[MAXV][MAXV] = {0};

typedef struct adjNode
{
    int vertex;
    struct adjNode *next;

}adjNode_t;

typedef struct
{
    int numVertices;
    struct adjNode **adjList;

}graph_t;

adjNode_t *createNode(int v)
{
    adjNode_t *new = (adjNode_t*)malloc(sizeof(adjNode_t));

    if(new == NULL)
    {
        return NULL;
    }
    new -> vertex = v;
    new -> next = NULL;

    return new;
}
graph_t *createGraph(int vertices)
{
    if(vertices <= 0){return NULL;}

    graph_t *new = (graph_t*)malloc(sizeof(graph_t));

    if(new == NULL)
    {
        return NULL;
    }
    new -> numVertices = vertices;

    new -> adjList = (adjNode_t**)malloc(vertices * sizeof(adjNode_t*));

    if(new -> adjList == NULL)
    {
        free(new);
        return NULL;
    }

    for(int i=0; i<vertices; i++)
    {
        new -> adjList[i] = NULL;
    }

    return new;
}

void addEdgeMatrix(int u,int v)
{
    matrix[u][v] = 1;
    matrix[v][u] = 1;

}
void addEdgeMatrixDirected(int u,int v)
{
    matrix[u][v] = 1;

}
void printMatrix(int vertices)
{
    for(int i=0; i<vertices; i++)
    {
        for(int j=0; j<vertices; j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }

}
static void appendNode(graph_t *graph,int u,int v)
{
    adjNode_t *new = createNode(v);

    if(new == NULL)
    {
        return;
    }
    if(graph->adjList[u] == NULL)
    {
        graph->adjList[u] = new;
    }
    else
    {
        adjNode_t *temp = graph->adjList[u];

        while(temp->next != NULL) //we are reaching the end
        {
            temp = temp->next;
        }

        temp->next = new;
    }
}
void addEdge(graph_t *graph,int u,int v)
{
    appendNode(graph,u,v);
    appendNode(graph,v,u);

}

int main(void){

    /*addEdgeMatrix(0,1); // A-B
    addEdgeMatrix(0,2); // A-c
    addEdgeMatrix(1,3); // B-D
    addEdgeMatrix(1,4); // B-E
    addEdgeMatrix(2,5); // C-F*/

    graph_t *graph = createGraph(6);


    return 0;
}
