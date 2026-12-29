#include<stdio.h>
#define MAX 40
int x[MAX];int a[MAX];int b[MAX];int c[MAX];
int dem=0;
int n=20;
void init(){
    for(int i=0;i<MAX;i++){
        a[i]=1;b[i]=1;c[i]=1;
    }
}
void xuat(){
    dem++;
    printf("Cách %2d :",dem);
    for(int j=1;j<=n;j++){
        printf("%d ",x[j]);
    }
    printf("\n");
}
void Try(int i){
    for(int j=1;j<=n;j++){
        if(a[j]&&b[i+j]&&c[i-j+n]){
            x[i]=j;
            a[j]=0;
            b[i+j]=0;
            c[i-j+n]=0;
            if(i<n) Try(i+1);
            else  xuat();
            a[j]=1;
            b[i+j]=1;
            c[i-j+n]=1;
        }
    }
}
int main(){
    init();
    Try(1);
    printf("Tổng số cách là: %d",dem);
    return 0;
}
