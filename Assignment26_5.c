#include <stdio.h>
#include<stdlib.h>

int display(char ch)
 {
   return (int) ch;      
}

int main()
 {
    char cValue = '\0';
    int iRet = 0;

    printf("Enter an Initial: ");
    scanf("%c", &cValue);

    iRet = display(cValue);

     printf("\nDecimal: %d\n", iRet);
    printf("Octal: 0%o\n", iRet);
    printf("Hexadecimal (lowercase): 0x%x\n",iRet);
    printf("Hexadecimal (uppercase): 0X%X\n", iRet);   

    return EXIT_SUCCESS;
}


