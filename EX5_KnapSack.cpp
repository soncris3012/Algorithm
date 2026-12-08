#include<stdio.h>
#include<stdlib.h>
typedef struct 
{
    int id;
    double w,v,ratio;
}Item;
int comp(const void*a,const void *b){
    const Item *x=(const Item *)a;
    const Item *y=(const Item *)b;
    if (x->ratio < y->ratio) return 1;
    if (x->ratio > y->ratio) return -1;
    return 0;
}
double knapSack(Item a[],int n,double W){
    qsort(a,n,sizeof(Item),comp);
    double tong=0;
    for(int i=0;i<n;i++){
        if(W<=0 ) break;
        if(W>=a[i].w){
            W-=a[i].w;
            tong+=a[i].v;

        }
        else{
           tong+=a[i].v*(W / a[i].w);
           W=0;
        }
    
    }
    return tong;
}
int main(){
    Item a[] = {
      // id = 1, w = 10, v = 60
    {1, 10, 60, 0},
    {2, 20, 100, 0} , 
    {3,30,120,0},
};
for(int i=0;i<3;i++){
    a[i].ratio=a[i].v/a[i].w;

}
double tong=knapSack(a,3,50);
printf("Tổng tiền là:%.2f",tong);
return 0;

}
