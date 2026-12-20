#include<stdio.h>
#include<limits.h>
void prim(int a[][101],int n){
    int start=1;
    int visitted[100]={0};
    int sum=0;
    visitted[start]=1;
    for(int k=1;k<n;k++){
        int min=INT_MAX;
        int u=-1;int v=-1;

        for(int i=1;i<=n;i++){
            if(visitted[i]==1){
                for(int j=1;j<=n;j++){
                   if( visitted[j]==0&&a[i][j]!=0){
                        if(u==-1||a[i][j]<min){
                            min=a[i][j];
                            u=i;
                            v=j;
                        }
                   }
                }
            }
        }
        sum+=min;
        visitted[v]=1;

        printf("%d-%d",u,v);

        
     }
     printf("Tổng trọng số:%d",sum);
     

}
int main(){
    int n = 5;

    int a[101][101] = {
        {0},
        
        {0, 0, 2, 3, 0, 0},
        {0, 2, 0, 1, 4, 0},
        {0, 3, 1, 0, 5, 6},
        {0, 0, 4, 5, 0, 2},
        {0, 0, 0, 6, 2, 0}
    };

    prim(a, n);

    return 0;
}
