#include<stdio.h>
#define MAX 100
typedef struct{
    int w;
    int v;
    double ratio;

}Dovat;
int bestV=0;
int bestW=0;
int n,W;
Dovat ds[MAX];
int docfile(){
    char tenfile[21];
    printf("Nhập tên file:");
    scanf("%s",tenfile);
    FILE *f=fopen(tenfile,"r");
    if(f==NULL) return 0;
    fscanf(f,"%d",&W);
    n=0;
    while(fscanf(f,"%d %d",&ds[n].w,&ds[n].v)==2){
        ds[n].ratio=(double)ds[n].v/ds[n].w;
        n++;
    }
    fclose(f);
    return 1;
}

void sapxep(){
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if (ds[i].ratio < ds[j].ratio) {
                Dovat temp = ds[i];
                ds[i] = ds[j];
                ds[j] = temp;
            }
        }
    }
}
void nhanhcan(int i,int curV,int curW){
    if(i==n){
        if(curV>bestV){
            bestV=curV;
            bestW=curW;
            printf("%d \n",curV);
            printf(" %d \n",curW);

        }
        return ;
        
    }
    double cantren=curV+(W-curW)*ds[i].ratio;
    if(cantren<=bestV) return;
    if(curW+ds[i].w<=W) nhanhcan(i+1,curV+ds[i].v,curW+ds[i].w);
    nhanhcan(i+1,curV,curW);
}
int main(){

    if (docfile() == 0) {
        printf("Khong mo duoc file!\n");
        return 1;
    }

    sapxep();
    nhanhcan(0, 0, 0);

    printf("Tong khoi luong: %d (Gia tri toi da: %d)\n", bestW, bestV);
    return 0;
}