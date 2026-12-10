#include <stdio.h>
#include<stdlib.h>
void display(char ch) 
{
   char cCnt = '\0';

 if((ch >= 'A')&&(ch <= 'Z'))
 {
  for(cCnt = ch; cCnt <= 'Z' ; cCnt++)
  {
   printf("%c\n",cCnt);
  }
 }
 else if((ch >= 'a')&&(ch <='z'))
 {
    for(cCnt = ch ; cCnt >= 'a'; cCnt--)
    {
      printf("%c\n",cCnt);
    }
 }
 else
 {
    printf("%c\n",ch);
 }
}

int main() 
{
    char cValue ='\0';

    printf("Enter the initial\n");
    scanf("%c",&cValue);

    display(cValue);
    return EXIT_SUCCESS;
}
