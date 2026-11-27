#include<stdio.h>
#include<stdlib.h>

int DisplaySchedule(char chDiv)
{
 if((chDiv == 'A')||(chDiv == 'a'))
   {
      printf("Your exam at 7.00 AM") ;
   }
   else if((chDiv == 'B')||(chDiv == 'b'))
   {
      printf("Your exam at 8.30 AM") ;
   }
   else if((chDiv == 'C')||(chDiv == 'c'))
   {
        printf("Your exam at 9.20 AM") ;
   }
   else if((chDiv == 'D')||(chDiv == 'd'))
   {
        printf("Your exam at 10.30 AM") ;
   }
   else
   {
       printf("Invalid Input");
   }
}

int main()
{
    char cValue = '\0';
    int bRet = 0;

    printf("Enter the character:");
    scanf("%c",&cValue);

     DisplaySchedule(cValue);

    return EXIT_SUCCESS;
}
