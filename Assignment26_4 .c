#include <stdio.h>
#include<stdlib.h>
#include<stdbool.h>


bool CheckSpecial(char ch) 
{
   if((ch >= 33 && ch <= 47) || 
        (ch >= 58 && ch <= 64) || 
        (ch >= 91 && ch <= 96) || 
        (ch >= 123 && ch <= 126))
        {
         return true;
        }
   else
   {
      return false;
   }
   return false;

}

int main() 
{
    char cValue ='\0';
   bool bRet = false;

     printf("Enter the initial\n");
    scanf("%c",&cValue);

   bRet=CheckSpecial(cValue);

   if(bRet == true)
   {
      printf("It is a special character\n");
   }
   else
   {
      printf("It is not a special character\n");
   }
    return EXIT_SUCCESS;
}
