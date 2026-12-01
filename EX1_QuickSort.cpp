#include<stdio.h>
#include<stdlib.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int partition(int a[],int left,int right){
    int mid=left+(right-left)/2;
    swap(&a[mid],&a[right]);
    int pivot=a[right];
    int i=left;
    for(int j=left;j<right;j++){
        if(a[j]<=pivot){
            swap(&a[i],&a[j]);
            i++;

        }  
    }
    swap(&a[i],&a[right]);
    return i;

}
void quickSort(int a[],int left,int right){
    if(left>=right) return ;
    int pi=partition(a,left,right);
    quickSort(a,left,pi-1);
    quickSort(a,pi+1,right);
    
}
int main(){
    int a[10]={0,4,1,3,6,2,5,9,7,8};
    quickSort(a,0,9);
    for(int i=0;i<=9;i++){
        printf("%d,",a[i]);
    }
    return 0;
}