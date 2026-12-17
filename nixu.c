#include <stdio.h>
#include <stdlib.h>

int main(){
    int i,number,count=0,a;
    scanf("%d",&number);
    for(;number!=0;){
        a=number%10;
        count=count*10+a;
        number=number/10;
    }
    printf("%d",count);
    return 0;}