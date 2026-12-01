#include<stdio.h>
#define MAX 10
int graph[MAX][MAX];
int mst[MAX][MAX];
int n;
int findpathmst(int u,int v ,int visited[]){
    int i;
    if(v==u){
        return 1;
    }
    visited[u]=1;
    for(i=0;i<n;i++){
        if(mst[u][i]!=0&&visited[i]==0){
            if(findpathmst(i,v,visited))
                return 1;
        }
    }
    return 0;
}
int main(){
    int u,v,i,j,cost=0,edges=0,min,visited[MAX];
    printf("ENter the no of vertices");
    scanf("%d",&n);

    printf("Enter the adjacency matrix");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&graph[i][j]);
            mst[i][j]=0;
        }
    }
    printf("Edges selected for mst are");
    while(edges<n-1){
        min=999;
        u=-1;
        v=-1;
        
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
           if(graph[i][j]!=0&&graph[i][j]<min){
            min=graph[i][j];
            u=i;
            v=j;
           }
        }
    }
    if(u==-1){
        break;
    }
    graph[u][v]=0;
    graph[v][u]=0;
    for(i=0;i<n;i++){
        visited[i]=0;
    }
        if(!findpathmst(u,v,visited)){
            mst[u][v]=min;
            mst[v][u]=min;
            printf("%d -- %d=%d",u,v,min);
            cost+=min;
            edges++;
        }
    
    }
    printf("total cost =%d",cost);
    return 0;
}