#include<stdio.h>
#include<string.h>
int max(int a,int b){
    return a>b?a:b;
}
int lcs(char a[],char b[]){
    int dp[100][100];
    int n1=strlen(a);
    int n2=strlen(b);
    for(int i=0;i<=n1;i++){
        for(int j=0;j<=n2;j++){
            if(i==0||j==0){
                dp[i][j]=0;
            }
            else if(a[i-1]==b[j-1]) dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
        }
    }
    return dp[n1][n2];
}
int main(){
    char a[100]="abcdefghiklm";
    char b[100]="bcde";
    printf("%d",lcs(a,b));
}