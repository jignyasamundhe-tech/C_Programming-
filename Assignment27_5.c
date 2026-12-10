#include <stdio.h>
#include<stdlib.h>

void Reverse(char *str)
 {       
   int iCnt =0;

   while(str[iCnt] != '\0')
   {
     iCnt++;
   }
   iCnt--;
   while(iCnt >= 0)
   {
     printf("%c",str[iCnt]);
     iCnt--;
   }
   printf("\n");
}

int main() 
{
   char Arr[20];

    printf("Enter the string: ");
    scanf("%[^'\n]s", &Arr);

   Reverse(Arr);
   
    return EXIT_SUCCESS;
}


