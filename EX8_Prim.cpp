#include<stdio.h>
#define MAX 2005
#define INF 10000
long long C[MAX][MAX] = {
    {0,   0,   0,   0,   0,   0}, 
    {0,   0,   2,  10, INF, INF}, 
    {0, INF,   0,   3,   9, INF}, 
    {0, INF, INF,   0,   4, INF}, 
    {0, INF, INF, INF,   0, INF}, 
    {0, INF, INF, INF, INF,   0}  
};
int dist[MAX];

int visited[MAX]={0};
int parent[MAX];
int prim(int n){
    int total=0;
    
    for(int i=0;i<MAX;i++){
        dist[i]=INF;
    }
    dist[1]=0;
    for(int step=1;step<=n;step++){
        int u=-1;
        int mindist=INF;
        for(int i=0;i<=n;i++){
            if(!visited[i]&&dist[i]<mindist){
                mindist=dist[i];
                u=i;
                visited[i]=1;
            }
        }
        for(int v=1;v<=n;v++){
            if(!visited[v]&&C[u][v]<dist[v]){
                dist[v]=C[u][v];
                

                parent[v]=u;
            }
        }
        total+=mindist;

    }
    return total;
}
int main(){
    int n=4;
    int total=prim(n);
    printf("%d",total);
}