#include<stdio.h>
 int main(){
    int n = 5;
   
    int i,j;
    int mid = n/2+1;
    for(i= 1;i<=n;i++ ){
        for(j=1;j<=n;j++){
            if(i==1 || i == mid || i== n || (j==n && i<mid) || (j==n && i>mid ))
            printf("* ");
            else
            printf("  ");
        }
        printf("\n");
    }
 }