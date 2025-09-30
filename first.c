#include <stdio.h> 

int main() {    
    char days;
    printf("enter your day: ");
    scanf("%c",&days);

    switch(days){
        case 's': printf("saturday");
            break;
        case 'S' : printf("sunday");
            break;
        case 'm' : printf("monday");
            break;
        case 't' : printf("tuesday");
            break;
        case 'w' : printf("wednesday");
            break;
        case 'T' : printf("thursday");
            break;
        case 'f' : printf("friday");
            break;
        default : printf("invalid input");
        }
}