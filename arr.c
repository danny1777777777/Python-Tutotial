#include<stdio.h>
int main(){
    int tab2arr[2][10];
    
    for(int i=0;i<10;i++){
         tab2arr[0][i]=2*(i+1);
         tab2arr[1][i]=3*(i+1);
    }

for(int i=0;i<10;i++){
    printf("%d\n",tab2arr[0][i]);
}

    for(int i=0;i<10;i++){
    printf("%d\n",tab2arr[1][i]);
   

}
   
}