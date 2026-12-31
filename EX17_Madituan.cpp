#include<stdio.h>
#define MAX 100
int n;
int a[MAX][MAX];
int dx[8]={2,1,-1,-2,-2,-1,1,2};
int dy[8]={1,2,2,1,-1,-2,-2,-1};
void init(){
    for(int i=0;i<=n;i++){
        for(int j=1;j<=n;j++){
            a[i][j]=0;
        }
    }
}
void xuat(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            printf("%4d",a[i][j]);
        }
        printf("\n");
    }
}
int Try(int x,int y,int k){
    if(k==n*n) return 1;
    for(int i=0;i<8;i++){
        int u=x+dx[i];
        int v=y+dy[i];
        if(u>=1&&u<=n&&v>=1&&v<=n&&a[u][v]==0){
            a[u][v]=k+1;
            if(Try(u,v,k+1)) return 1;
            a[u][v]=0;
        }

    }
    return 0;
}
int main(){
    for(n=4;n<=6;n++){
        printf("Ban co %dx%d:\n",n,n);
        init();
        a[2][4]=1;
        if(Try(2,4,1)) xuat();
        else printf("Khong co loi giai");
        printf("\n");
    }
}
