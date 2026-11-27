#include<stdio.h>
#define INF 999
#define MAX 100
int main(){
    int visited[MAX],distance[MAX],graph[MAX][MAX];
    int u,j,i,n,source,min;
    printf("Enter the  number of vertices");
    scanf("%d",&n);

    printf("Enter the adjacency matrix");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&graph[i][j]);
        }
    }
    printf("Enter the source matrix");
    scanf("%d",&source);

    for(i=0;i<n;i++){
        visited[i]=0;
        distance[i]=INF;
    }
    distance[source]=0;

    for(i=0;i<n;i++){
        min=INF;
        u=-1;

        for(j=0;j<n;j++){
            if(visited[j]==0&&distance[j]<min){
                min=distance[j];
                u=j;
            }
            
        }
        if(u==-1)
            break;

        visited[u]=1;

        for(j=0;j<n;j++){
        if(visited[j]==0&&
        graph[u][j]!=0&&
        distance[u]!=INF&&
        distance[u]+graph[u][j]<distance[j]){
            distance[j]=distance[u]+graph[u][j];
        }
    }
    }
    printf("Shortest distance from source %d:\n",source);
    for(i=0;i<n;i++){
        printf("%d -> %d\n",i+1,distance[i]);
    }
}