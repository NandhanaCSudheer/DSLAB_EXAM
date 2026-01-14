#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int n;
int graph[MAX][MAX];
int indegree[MAX]={0};
int sorted[MAX]={0};
int count=0;
int queue[MAX];
int front=0;
int rear=-1;



void topology(int n,int graph[MAX][MAX]){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(graph[i][j]==1){
                indegree[j]++;
            }
        }
    }
    for(int i=0;i<n;i++){
        if(indegree[i]==0){
            queue[++rear]=i;
        }
    }
    while(front<=rear){
        int u=queue[front++];
        sorted[count++]=u;
        for(int v=0;v<n;v++){
            if(graph[u][v]==1){
                indegree[v]--;
                if(indegree[v]==0){
                    queue[++rear]=v;
                }
            }
        }
    }
    if(count!=n){
        printf("Cyle is found. No topological sorting possible!!!");
    }
    else{
        for(int i=0;i<n;i++){
            printf("%d\t",sorted[i]);
        }
    }
}

int main(){
    int v1,v2;
    printf("Enter the no. of vertices: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            graph[i][j]=0;
        }
    }
    printf("\nEnter the edges(-1 to stop): \n");
    while(1){
        printf("Enter the first endpoint: ");
        scanf("%d",&v1);
        if(v1==-1){
            break;
        }
        printf("\nEnter the second endpoint: ");
        scanf("%d",&v2);
        if(v1>=n || v2>=n ||v1<0 || v2<0){
            printf("\nEnter valid vertices!!!");
        }
        else{
            graph[v1][v2]=1;
        }
    }
    printf("\nTopological Sorting: \n");
    topology(n,graph);
    return 0;
}