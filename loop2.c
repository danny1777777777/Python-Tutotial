//calculate price
void calculateprice(float value);


#include<stdio.h>
int main(){
    float n;
    printf("enter your price:");
    scanf("%f",&n);

    calculateprice(n);
}
void calculateprice(float value){
    value = value +(0.18*value);
    printf("final price includive of all taxes is %f",value);
    
}