#include<stdio.h>
#define MAX 2005
#define INF 1000000000000000000
long long C[MAX][MAX] = {
    {0,   0,   0,   0,   0,   0}, // Hàng 0 (đệm)
    {0,   0,   2,  10, INF, INF}, // Đỉnh 1
    {0, INF,   0,   3,   9, INF}, // Đỉnh 2
    {0, INF, INF,   0,   4, INF}, // Đỉnh 3
    {0, INF, INF, INF,   0, INF}, // Đỉnh 4
    {0, INF, INF, INF, INF,   0}  // Đỉnh 5
};
int path[MAX];
long long dist[MAX]={INF};
int visitted[MAX]={0};
void dijktra(int n,int s){
    
    for(int i=0;i<MAX;i++){
        dist[i]=INF;
        path[i]=-1;
    }
    dist[s]=0;
    for(int step=1;step<=n;step++){
        int u=-1;
        
        long long mindist=INF;
        for(int i=1;i<=n;i++ ){
            if(!visitted[i]&&dist[i]<mindist){
                mindist=dist[i];
                u=i;

        }
    }
    if(u==-1) break;
    visitted[u]=1;
    for(int v=1;v<=n;v++){
        if(!visitted[v]&&C[u][v]<INF&&dist[u]+C[u][v]<dist[v]){ dist[v]=dist[u]+C[u][v];
            path[v]=u;
        }
        
        
    }
    }

}

int main(){
    int n=5;int s=1;int t=4;
    dijktra(n,s);
    int trace[MAX],k=0;
    while(t!=-1){
        trace[k++]=t;
        if(t==s) break;
        t=path[t];
    }
    for(int i=k-1;i>=0;i--){
        printf("%d ",trace[i]);
    }
    return 0;

}