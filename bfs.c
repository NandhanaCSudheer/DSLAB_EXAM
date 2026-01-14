#include <stdio.h>
# define MAX 10

int adj[MAX][MAX];
int visited[MAX];

void bfs(int n,int start,int adj[MAX][MAX]){
    int queue[MAX];
    int front=0;
    int rear=-1;

    queue[++rear]=start;
    visited[start]=1;
    while(front<=rear){
        int u=queue[front++];
        printf("%d",u);
         for(int i=0;i<n;i++){
            if(adj[u][i]==1 && !visited[i]){
                queue[++rear]=i;
                visited[i]=1;
            }
        }
    }
}

int main(){
    int n,u,v,e,start;
    printf("Enter the no.of elements: \n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        visited[i]=0;
        for(int j=0;j<n;j++){
            adj[i][j]=0;
        }
    }
    printf("\nEnter the no.of edges: \n");
    scanf("%d",&e);
    printf("\nEnter the edges as (u v): \n");
    for(int i=0;i<e;i++){
        scanf("%d %d",&u,&v);
        adj[u][v]=1;
        adj[v][u]=1;
    }
    printf("\nEnter the starting vertex: \n");
    scanf("%d",&start);
    printf("\nThe BFS Traversal is: \n");
    bfs(n,start,adj);
}