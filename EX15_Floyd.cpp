#include<stdio.h>
#define INF 2000000
#define MAX 155
void floyd(int n,long long dist[][MAX]){
    for(int k=1;k<=n;k++){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(dist[i][k]!=INF&&dist[k][j]!=INF){
                    if(dist[i][k]+dist[k][j]<dist[i][j]){
                        dist[i][j]=dist[i][k]+dist[k][j];
                    }
                }
            }
        }
    }
}
int main(){
    int n = 4;
    static long long dist[MAX][MAX] = {
        {0},
        {0,   0,   5, INF,  10},
        {0, INF,   0,   3, INF},
        {0, INF, INF,   0,   1},
        {0, INF, INF, INF,   0}
    };
    floyd(n,dist);
    
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(dist[i][j]==INF) printf("-1 ");
            else printf("%2lld ",dist[i][j]);
        }
        printf("\n");

    }

    return 0;
}