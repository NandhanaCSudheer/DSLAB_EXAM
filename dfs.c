#include <stdio.h>
#define MAX 10
 int adj[MAX][MAX];
 int visited[MAX];
  
void dfs(int start,int adj[MAX][MAX],int n){
    int stack[MAX];
    int top=-1;
    stack[++top]=start;
    while(top!=-1){
        int u=stack[top--];
        if(!visited[u]){
            printf("%d",u);
            visited[u]=1;
        }
        for(int i=0;i<n;i++){
            if(adj[u][i]==1 && !visited[i]){
                stack[++top]=i;
            }
        }
    }
}

 int main(){
    int n,e,u,v,start;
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
    printf("\nThe DFS Traversal is: \n");
    dfs(start,adj,n);
 }
