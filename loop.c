#include<stdio.h>
#include<math.h>


int percentage(int math,int s, int sans);
    

int main(){
    
    percentage(98,99,99);
    return 0;

}

int percentage(int math, int s, int sans){
    
    int per = (s+math+sans)/3;
    printf("the percentaeg is %d",per);
    
}  