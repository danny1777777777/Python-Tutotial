//array
//syntax int marks[3]={22,12,48}
// storing will be &marks[0], printing will be marks[2] --> op is 48  
#include<stdio.h>
int main(){
   float lists[3];
   printf("3 prices: ");
   scanf("%f",&lists[0]); 
   scanf("%f",&lists[1]);
   scanf("%f",&lists[2]);

   printf("list 1 price with gst is %f \n", lists[0]+(0.18*lists[0]));
   printf("list 2 price with gst is %f \n", lists[1]+(0.18*lists[1]));
   printf("list 3 price with gst is %f \n", lists[2]+(0.18*lists[2]));

} 