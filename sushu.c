#include <stdio.h>
#include <stdlib.h>

int main(){
  int i,num,judge;
  scanf("%d",&num);
  if(num<=1){judge=0;}
  else
  {for(i=2;i<num;i++){
    if(num%i==0){judge=0;break;}
    else{judge=1;}}
  }
  if(judge==1)
  {printf("是素数");}
  else if(judge==0)
  {printf("不是素数");}
  return 0;}