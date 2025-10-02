#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int answer = 59;
    int num;
    int t = 0;

    do{  
        printf("Guess a number: ");
        scanf("%d", &num);
        
        if (num > answer)
            printf("high!\n");
        else if (num < answer)
            printf("low!\n");
       
       t = t + 1;

    } while(num != answer);

    printf("Congratulations!, trials:%d\n", t); 
    

  system("PAUSE");	
  return 0;
}
