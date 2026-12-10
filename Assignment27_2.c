#include <stdio.h>
#include<stdlib.h>

int CountSmall(char *str)
 {       
    int iCnt = 0;

    if(str == NULL)
    {
        return -1;
    }
    while(*str != '\0')
    {
        if((*str >='a')&&(*str <='z'))
        {
            iCnt++;
        }
        str++;
    }
    return iCnt;
}

int main() 
{
   char Arr[20];
    int iRet =0;

    printf("Enter the string: ");
    scanf("%[^'\n]s", &Arr);

   iRet = CountSmall(Arr);
   printf("Capital Letters are :%d\n",iRet);

    return EXIT_SUCCESS;
}


