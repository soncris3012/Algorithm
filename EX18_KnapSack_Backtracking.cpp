#include<stdio.h>
#define MAX 100
int n;
int W;
int w[MAX];int v[MAX];
int max=0;
int conlai[MAX];
void tinhconlai(){
    conlai[n+1]=0;
    for(int i=n;i>=0;i--){
        conlai[i]=conlai[i+1]+v[i];
    }
}
void Try(int i,int curv,int curw){
    if(i>n){
        if(curv>max){
            max=curv;
        }
        return;
    }
    if(curv+conlai[i]<=max){
        return;

    }
    if(curw+w[i]<W){
        Try(i+1,curv+v[i],curw+w[i]);
    }
    Try(i+1,curv,curw);

    
}
int main() {
   
    n = 5;
    W = 15;
    long long tmpW[] = {0, 12, 2, 1, 1, 4};
    long long tmpV[] = {0, 4,  2, 1, 2, 10};

    for (int i = 1; i <= n; i++) {
        w[i] = tmpW[i];
        v[i] = tmpV[i];
    }

    tinhconlai();
    Try(1, 0, 0);

    printf("Tong gia tri lon nhat: %lld\n", max); 
    return 0;
}

