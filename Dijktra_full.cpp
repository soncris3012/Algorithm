#include<stdio.h>
#define VC 1000000
int d[1000],dinhtruoc[100],daduyet[100];
struct Dothi{
    int n,a[100][100];
};
void inDuongdi(int s,int f){
    if(f!=s) inDuongdi(s,dinhtruoc[f]);
    printf("%d ",f);
}

int docMTK(Dothi &g){
    char tenfile[21];
    printf("Nhap ten file: ");scanf("%s",tenfile);
    FILE *f=fopen(tenfile,"rt");
    if(f==NULL){ printf("Không mở đc file"); return 0;}
    fscanf(f,"%d",&g.n);
    for(int i=0;i<g.n;i++){
        for(int j=0;j<g.n;j++){
            fscanf(f,"%d",&g.a[i][j]);
        }
    }

    fclose(f);
    return 1;
}
int timu(Dothi g){
    int u=-1,dmin=VC;
    for(int i=0;i<g.n;i++){
        if(daduyet[i]==0&&d[i]<VC&&d[i]<dmin){
            dmin=d[i];
            u=i;
        }
    }
    return u;

}
void Dijktra(int s,Dothi g){
    for(int i=0;i<g.n;i++){
        d[i]=VC;
        daduyet[i]=0;
        dinhtruoc[i]=-1;
    }
    d[s]=0;//Khoảng S đến S =0
    for(int lan=1;lan<=g.n;lan++){
        int u=timu(g);
        if(u==-1) break;
        daduyet[u]=1;
        for(int v=0;v<g.n;v++){
            if(daduyet[v]==0;g.a[u][v]!=0&&d[v]>d[u]+g.a[u][v]){
                d[v]=d[u]+g.a[u][v];
                dinhtruoc[v]=u;
             }
        }

    }
    for(int i=0;i<g.n;i++){
        if(d[i]>0&&d[i]<VC){
            printf("\n (%d -> %d) =%3d :",s,i,d[i]);
            inDuongdi(s,i);

        }
    }


}
int main(){
    Dothi g;
    if(docMTK(g)){
        int s;
        printf("Nhập đỉnh xuất phat S:");
        scanf("%d",&s);
        Dijktra(s,g);//Liệt kê tất cả đường đi ngắn nhất từ S dến các đỉnh còn lại nếu có
    }
    return 0;
}