#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckCapital(char ch)
{
 if((ch >= 'A')&&(ch <= 'Z' ))
   {
      return TRUE;
   }
   else 
   {
      return FALSE;
   }
   return FALSE;
}

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character:");
    scanf("%c",&cValue);

    bRet = CheckCapital(cValue);

    if(bRet == TRUE)
    {
        printf("It is a capital letter");
    }
    else
    {
        printf("It is not a capital letter");
    }

    return EXIT_SUCCESS;
}
