#include<stdio.h>
#define MAX 10
int n=6;
int visited[MAX]={0};
int parent[MAX]={0};
int dist[MAX]={0};
int a[MAX][MAX]={
    {0},
    {0,0,1,1,0,0,0},
    {0,1,0,0,1,1,0},
    {0,1,0,0,0,0,1},
    {0,0,1,0,0,0,1},
    {0,0,1,0,0,0,1},
    {0,0,0,1,1,1,0}
};

void BFS(int s){
    int q[MAX];
    int h=0;int t=0;
    q[t++]=s;
    visited[s]=1;
    dist[s]=0;
    while(h<t){
        int u=q[h++];
        for(int v=1;v<=n;v++){
            if(a[u][v]&&!visited[v]){
                visited[v]=1;
                parent[v]=u;
                dist[v]=dist[u]+1;
                q[t++]=v;
            }
        }
    }

}
void induongdi(int s,int t){
    if(s==t){
        printf("%d ",s);
        return;

    }
    induongdi(s,parent[t]);
    printf("%d ",t);
}
int main(){
    int s=1,t=6;

    BFS(s);

    if(!visited[t]){
        printf("Khong co duong di");
    }
    else{
        printf("Duong di ngan nhat: ");
        induongdi(s,t);

        printf("\nSo canh: %d",dist[t]);
    }

    return 0;
}