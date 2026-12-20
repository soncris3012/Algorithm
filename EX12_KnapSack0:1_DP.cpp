#include<stdio.h>
#define m 100
int v[m];int w[m];
int max(int a,int b){
    return a>b?a:b;

}
int knapSack(int n,int W,int v[],int w[],int dp[][m]) {
    for(int i=0;i<=n;i++){
        for(int j=0;j<=W;j++){
            if(i==0||j==0){
                 dp[i][j]=0;
            }
            else if(j>=w[i]){
                dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+v[i]);
            }
            else{
                dp[i][j]=dp[i-1][j];
            }
        }
    }
    return dp[n][W];
}
int main() {
    int n = 4, W = 7;
    int w[m] = {0, 1, 3, 4, 5};
    int v[m] = {0, 1, 4, 5, 7};
    int dp[m][m];

    printf("%d\n", knapSack(n, W, v, w, dp));

    return 0;
}