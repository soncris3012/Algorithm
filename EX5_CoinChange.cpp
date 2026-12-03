#include<stdio.h>
#include<stdlib.h>
int cmpDesc(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    if (x < y) return 1;
    if (x > y) return -1;
    return 0;
}
int coinChange(int a[],int n,int S ){
    int dem=0;
    qsort(a,n,sizeof(int),cmpDesc);
    for(int i=0;i<n;i++){
        while(S>=a[i]){
            S-=a[i];
            dem++;
        }
    }
    return dem;
}
int main(void){
    int a[9]={1,2,5,10,20,50,100,200,500};
    int n=9;
    int j;
    int S;
    printf("Nhập số tiền cần đổi: \n");
    scanf("%d",&S);
    int so=coinChange(a,9,S);
    printf("Số tờ tiền là:%d",so);
    return 0;

}