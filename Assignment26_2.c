#include <stdio.h>
#include<stdlib.h>
void display(char ch) 
{

 if((ch >= 'A')&&(ch <= 'Z'))
 {
    printf("%c\n",ch+('a'-'A'));
 }
 else if((ch >= 'a')&&(ch <='z'))
 {
    printf("%c\n",ch-('a' - 'A'));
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
