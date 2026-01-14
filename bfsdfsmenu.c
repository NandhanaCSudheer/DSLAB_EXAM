#include <stdio.h>
#include <stdlib.h>
# define MAX 10

int n;
int adj[MAX][MAX];
int visited[MAX];

void resetVisited() {
    for (int i = 0; i < n; i++)
        visited[i] = 0;
}

void bfs(int n,int start,int adj[MAX][MAX]){
    int queue[MAX];
    int front=0;
    int rear=-1;

    resetVisited();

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

void dfs(int start,int adj[MAX][MAX],int n){
    int stack[MAX];
    int top=-1;

    resetVisited();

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

void display(int adj[MAX][MAX], int n){
    printf("\nThe Adjacency Matrix: \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d",adj[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int v1,v2,start;
    int ch=0;
    printf("\nEnter the no. of vertices: \n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        visited[i]=0;
        for(int j=0;j<n;j++){
            adj[i][j]=0;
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
            adj[v1][v2]=1;
            adj[v2][v1]=1;
        }
    }
    printf("\nEnter the starting vertex: ");
    scanf("%d",&start);
    if(start>=n || start<0){
        printf("Enter a valid vertex!!!");
    }
    else{
        while(ch!=4){
            printf("\nMENU\n1.DFS Traversal\n2.BFS Traversal\n3. Display Adjacency Matrix\n4. EXIT\n");
            printf("Enter your choice: \n");
            scanf("%d",&ch);
            switch(ch){
                case 1:
                    dfs(start,adj,n);
                    break;
                case 2:
                    bfs(n,start,adj);
                    break;
                case 3:
                    display(adj,n);
                    break;
                case 4:
                    exit(0);
                    break;
            }
        }
    }
    return 0;
}