#include<stdio.h>
void swapblock(int a[],int start1,int start2,int len){
    int temp;
    for(int i=0;i<len;i++){
        temp=a[start1+i];
        a[start1+i]=a[start2+i];
        a[start2+i]=temp;

    }
}
void rotate(int a[],int start,int i,int j){
    if(i==j){
        swapblock(a,start,start+j,j);
        return;
    }
    if(i<j){
        swapblock(a,start,start+j,i);
        rotate(a,start,i,j-i);
    }
    else{
        swapblock(a,start,start+i,j);
        rotate(a,start+j,i-j,j);
    }
}
int main(){
    int a[10]={0,1,2,3,4,5,6,7,8,9};
    int m=3;
    rotate(a,0,10-m,m);
    for(int i=0;i<=9;i++){
        printf("%d ",a[i]);
    }
    return 0;
}



