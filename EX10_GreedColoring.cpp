#include<stdio.h>
#include<stdlib.h>
#define MAX 1000
int n,m;
char a[MAX][MAX];
int deg[MAX];
int order[MAX];
int color[MAX];
int cam[MAX];
int cmp(const void *a,const void *b){
    int x=*(const int *)a;
    int y=*(const int *)b;
    if(deg[x]!=deg[y]) return deg[y]-deg[x];
    return x-y;
    
}
void docdulieu(){
    if(scanf("%d %d",&n,&m)!=2) return;
    for(int i=0;i<m;i++){
        int u,v;
        scanf("%d %d",&u,&v);
        if(u!=v && a[u][v]) {
            a[u][v]=a[v][u]=1;
        }
    }

}
int tomau(){
    for(int i=0;i<n;i++){
        order[i]=i+1;
    }
    qsort(order,n,sizeof(int),cmp);
    int k=k=0;
    int dato=0;
    while(dato<n){
        k++;
        for(int i = 0;i<n;i++){
            int u=order[i];
            if(color[u]==0&&cam[u]!=k){
                color[u]=k;
                dato++;
                for(int v=1;v<=n;v++){
                    if(a[u][v]){
                        cam[v]=k;
                    }
                }

            }
        }
    }
    return k;
}
void inKetQua(int k) {
    printf("%d\n", k);
    for (int i = 1; i <= n; i++) {
        printf("%d%c", color[i], (i == n) ? '\n' : ' ');
    }
}

int main() {
    n = 6;
    m = 7;
    int canh[][2] = {{1, 2}, {1, 3}, {2, 3}, {2, 4}, {3, 4}, {4, 5}, {5, 6}};

    for (int i = 0; i < m; i++) {
        int u = canh[i][0], v = canh[i][1];
        a[u][v] = a[v][u] = 1;
        deg[u]++;
        deg[v]++;
    }

    int k = tomau();
    inKetQua(k);
    return 0;
}
