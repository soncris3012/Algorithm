#include<stdio.h>
#include<limits.h>
#define MAX 350
long long C[MAX][MAX]={
       {0,0,0,0,0} ,{0,0,10,15,20},{0,10,0,35,25},{0,15,35,0,30},{0,20,25,30,0}

    };
int visitted[MAX];
int path[MAX];//Lưu vết đường đi

long long tsp(int n){
    long long totalcost=0;
    int u=1;//đỉnh đang xét
    visitted[1]=1;
    path[0]=1;
    for(int step=1;step<n;step++){
        int next=0;
        long long mindist=LLONG_MAX;
        for(int v=1;v<=n;v++){
            if(!visitted[v]&&C[u][v]<mindist){
                mindist=C[u][v];
                next=v;
            }
        }
        path[step]=next;
        totalcost += mindist ;
        u=next;
        visitted[next]=1;
    }
    totalcost+=C[u][1];
    path[n]=1;
    return totalcost;
}
int main(){
    int n=4;
    long long total=tsp(n);
    printf("%lld \n",total);
    for(int i=0;i<=n;i++){
        printf("%d ",path[i]);
    }
    return 0;

}

