#include<stdio.h>
#define MAX 100
int n=6;
int visited[MAX]={0};
int parent[MAX]={0};
int a[MAX][MAX]={
    {0},
    {0,0,1,1,0,0,0},
    {0,1,0,0,1,1,0},
    {0,1,0,0,0,0,1},
    {0,0,1,0,0,0,1},
    {0,0,1,0,0,0,1},
    {0,0,0,1,1,1,0}
};
void DFS(int u){
    visited[u]=1;
    for(int v=1;v<=n;v++){
        if(a[u][v]&&!visited[v]){
            parent[v]=u;
            DFS(v);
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
    int s=1;int t=6;
    DFS(s);
    induongdi(s,t);
    return 0;
}