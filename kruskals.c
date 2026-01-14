#include <stdio.h>
#include <stdlib.h>
# include <limits.h>
# define MAX 100

int n,U[MAX],V[MAX],W[MAX],e,weight[MAX][MAX],parent[MAX];

int find(int x){
    if(parent[x]==x){
        return x;
    }
    return parent[x]=find(parent[x]);
}

void uni(int x,int y){
    parent[find(x)]=find(y);
}

void kruskal(int U[MAX],int V[MAX],int W[MAX]){
    int tempU,tempV,tempW;
    for(int i=0;i<e-1;i++){
        for(int j=0;j<e-i-1;j++){
            if(W[i]>W[i+1]){
                tempU=U[i];
                tempV=V[i];
                tempW=W[i];
                U[i]=U[i+1];
                V[i]=V[i+1];
                W[i]=W[i+1];
                U[i+1]=tempU;
                V[i+1]=tempV;
                W[i+1]=tempW;
            }
        }
    }
    printf("\nMST is: \n");
    int count=0;
    for(int i=0;i<e && count<n-1;i++){
    if(find(U[i])!=find(V[i])){
            printf("{%d - %d} : %d",U[i],V[i],W[i]);
            uni(U[i],V[i]);
            count++;
        }
    }
}

int main(){
    printf("Enter the no.of vertices:" );
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        parent[i]=i;
    }
    printf("\nEnter the no. of edges: ");
    scanf("%d",&e);
    for(int i=0;i<e;i++){
        printf("Enter first endpoint , second endpoint , weight: ");
        scanf("%d,%d,%d",&U[i],&V[i],&W[i]);
    }
   kruskal(U,V,W);
}
