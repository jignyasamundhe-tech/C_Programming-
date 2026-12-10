#include <stdio.h>
#include<stdlib.h>
void displayASCII(int start, int end) 
{

    int i =0;
    for(i = start; i <= end; i++)
     {
        printf("ASCII value of %c = %d\n", i,i);
    }
  
     (printf("%d\t%x\t%o\t%c\n", i, i, i, i));
}

int main() 
{
    displayASCII(0, 255);
    return EXIT_SUCCESS;
}
