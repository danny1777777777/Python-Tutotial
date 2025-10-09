//fibanacci series  0 1 1 2 3 5 8 13 21
#include<stdio.h>
int fibanacci(int n);

int fibanacci(int x){ 
        if(x==0){
            return 0;
        }
         if( x ==1){
            return 1;
        }
    
    int fiban1= fibanacci(x-1);
    int fiban2= fibanacci(x-2);
    int fib = fiban1+ fiban2;
    
    
    return fib;
}
int main(){
    int n;
    printf("enter your number: ");
    scanf("%d",&n);

    printf("%d", fibanacci(n));
}
