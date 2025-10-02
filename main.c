#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int x, y;
    char op;  
    int result;
  
    printf("enter the calculation: ");
    scanf("%d""%c""%d", &x,&op,&y);
    
    if (op == '+')
       result = x+y;
    else if(op == '-')
       result = x-y;
    else if(op == '*')
         result = x*y;
    else if(op == '/')
         result = x/y;
         
    printf("= %i\n", result);

  system("PAUSE");	
  return 0;
}
