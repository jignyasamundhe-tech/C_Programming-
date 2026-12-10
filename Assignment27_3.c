#include <stdio.h>
#include<stdlib.h>

int CountDifference(char *str)
 {       
    int iCap =0;
    int iSmall=0;

    if(str == NULL)
    {
        return -1;
    }
    while(*str != '\0')
    {
        if((*str >='a')&&(*str <='z'))
        {
            iSmall++;
        }
        else if((*str >='A')&&(*str <='Z'))
        {
            iCap++;
        }
        str++;
    }
    return (iSmall - iCap);
}

int main() 
{
   char Arr[20];
    int iRet = 0;

    printf("Enter the string: ");
    scanf("%[^'\n]s", &Arr);

   iRet = CountDifference(Arr);
   printf("Difference is :%d\n",iRet);

    return EXIT_SUCCESS;
}


