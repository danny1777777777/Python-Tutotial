//calculate price
void docalc(int a,int b, int*sum,int* prod, int* avg);


#include<stdio.h>
int main(){
    int a=3,b=2,sum,prod,avg;
    docalc(a,b,&sum,&prod,&avg);
    printf("sum = %d & prod = %d, avg %d",sum,prod,avg);
    
}
void docalc(int a,int b, int*sum,int* prod, int* avg){
     *prod= a*b;
     *avg= (a+b)/2;
     *sum=a+b;
}
    
