#include<stdio.h>
void reversearr(int arr[],int n);
int printarr(int arr[],int n);
int main(){

    int arr[]= {1,2,3,4,5,6,7,8,9};
    reversearr(arr,9);
    printarr(arr,9);
}

int printarr(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
}
void reversearr(int arr[],int n){
    for(int i=0; i<=n/2;i++){
        int temp = arr[i];
         arr[i] = arr[n-i-1];
         arr[n-i-1] = temp;
    }
}