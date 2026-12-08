#include<stdio.h>
#include<stdlib.h>
typedef struct {
    int start,end;
}Interval;
int comp(const void*a,const void *b){
    const Interval *x=(const Interval *)a;
    const Interval *y=(const Interval *)b;
    if (x->end > y->end) return 1;
    if (x->end < y->end) return -1;
    return 0;
}
int activity(Interval a[],int n){
    int tong=1;
    qsort(a,n,sizeof(Interval),comp);
    int lastend=a[0].end;
    for(int i=1;i<n;i++){
        if(a[i].start>=lastend){
            tong++;
            lastend=a[i].end;
        }

    }
    return tong;

}
int main(){
    int n=10;
    Interval a[]={
        {1,3},{2,5},{4,7},{1,8},{5,9},{8,10},{9,11},{11,14},{13,16},{2,4}
    };
    int tong=activity(a,n);
    printf("Số khoảng trống không giao nhau là:%d",tong);
    return 0;

}