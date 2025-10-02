#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int num;  
    printf("type a integer number: ");
    scanf("%d", &num);
    
    if (num >= 0)
           printf("절댓값은 %d 입니다.\n", num);
    else
           printf("절댓값은 %d 입니다.\n", -num);
    

  system("PAUSE");	
  return 0;
}
