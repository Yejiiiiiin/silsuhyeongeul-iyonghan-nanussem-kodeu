#include <stdio.h>

int main(void) 
{
  float n;
  float a,b,c,d,e;
  printf("숫자를 입력하세요: ");
  scanf("%f", &a);
  
  printf("만의 자리는 %f입니다.\n",(a/10000) );
  printf("천의 자리는 %f입니다.\n",(a/1000)-(a/10000));
 

  return(0);  
}
