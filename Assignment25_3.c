#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL CheckDigit(int iNo)
{

    if(iNo >= 9)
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
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter the Digit:");
    scanf("%d",&iValue);

    bRet = CheckDigit(iValue);

    if(bRet == TRUE)
    {
        printf("It is a digit");
    }
    else
    {
        printf("It is not a digit");
    }

    return EXIT_SUCCESS;
}
