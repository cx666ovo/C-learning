#include <stdio.h>
#include <stdlib.h>

int main(){
    int a,b,i;
a = rand()%100+1;
for(i=1; ;i++){
    scanf("%d",&b);
    if(a<b){
        printf("Too high\n");
    }
    else if(a>b){
        printf("Too low\n");
    }
    else if(a==b){
        printf("You guessed it in %d tries\n",i);break;
    }}
    return 0;}

    