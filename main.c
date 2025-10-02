#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int num;  
    printf("type a integer number: ");
    scanf("%d", &num);
    
    if (num > 0)
           printf("num is positive number\n");
    else if (num < 0)
           printf("num is negative number\n");
    else
         printf("num is 0\n");
    

  system("PAUSE");	
  return 0;
}
