#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int i;
    int x;
    int sum = 0;  
    
    printf("input a integer: ");
    scanf("%d", &x);
    for(i=1; i <= x ; i++)
             sum = sum + i;

  printf("The result is %d.\n", sum);

  system("PAUSE");	
  return 0;
}
