#include <stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckVowel(char *str)
 {       
  int iCnt=0;

    if(str == NULL)
    {
        return false;
    }
    while(*str != '\0')
    {
        if((*str =='a')||(*str =='e')||(*str =='i')||(*str =='o')||(*str =='u')||
    (*str =='A')||(*str =='E')||(*str =='I')||(*str =='O')||(*str =='U'))
        {
           return true;
        }
      
        str++;
    }
    return false;
}

int main() 
{
   char Arr[20];
    bool bRet = false;

    printf("Enter the string: ");
    scanf("%[^'\n]s", &Arr);

   bRet = CheckVowel(Arr);

   if(bRet == true)
   {
    printf("True It contains vowels\n");
   }
   else
   {
    printf("False There are no vowels\n");
   }

    return EXIT_SUCCESS;
}


