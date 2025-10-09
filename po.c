//scanf cannot inout multi word string with spaces
// there we use fgets(str) function and puts(str)
#include<stdio.h>
#include<string.h>
void slice(char name[],int n,int m);
int countvowels(char word[]);
void checkcharacter(char word[],char ch);
int main(){
    char name1[100]; 
    scanf("%s",name1);
    
   
   
    
}
void checkcharacter(char word[],char ch){
    for(int i=0;word[i]!='\0';i++){
        if(word[i]==ch){
            printf("character is present");
            return;
        }
    }
}
int countvowels(char word[]){
    int count=0;
    for(int i=0; word[i]!='\0';i++){
    if(word[i]=='a'||word[i]=='e'||word[i]=='i'||word[i]=='o'||word[i]=='u'){
            count++;
    }
}
    return count;
}

void slice(char name[],int n,int m){
    
    for(n;n<=m;n++){
        printf("%c",name[n]);
    }
    printf("\n");
}