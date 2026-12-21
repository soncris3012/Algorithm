#include<stdio.h>
int max(int a,int b){
    return (a>b)?a:b;
}
int maxarray(int a[],int n)
{
    int dp[100];
    dp[0]=a[0];
    int cur=dp[0];
    for(int i=1;i<n;i++){
        dp[i]=max(a[i],dp[i-1]+a[i]);
        if(cur<dp[i]) cur=dp[i];
    }
    return cur;
}
int main(){
    int a[10]={2,5,6,1,8,-1,0,-2,2,8};
    int n=10;
    int m=maxarray(a,n);
    printf("%d",m);
}