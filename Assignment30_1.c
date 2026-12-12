  #include<stdio.h>
  #include<stdlib.h>
  #include<stdbool.h>

  #define TRUE 1
  #define FALSE 0
  typedef int BOOL ;

BOOL Frequency(int Arr[],int iLength,int iNo)
  {
    int iCnt =0;
   int iCount = 0;

    if((Arr == NULL)||(iLength <= 0 ))
    {
      return -1;
    }

    for(iCnt = 0; iCnt < iLength  ; iCnt++)
    {
      if(Arr[iCnt] == iNo)
      {
        return TRUE;
        iCount++;
      } 
    }
    printf("\n");
    return FALSE;
  }
  int main()
  {
      int iSize = 0,iCnt = 0,iValue = 0;
     BOOL bRet = 0;
      int *p = NULL;

      printf("Enter number of elements\n");
      scanf("%d",&iSize);

      printf("Enter the number:\n");
      scanf("%d",&iValue);

      p=(int *)malloc(iSize * sizeof(int));

      if(p == NULL)
      {
          printf("Unable to Allocate memory\n");
          return -1;
      }
      printf("Enter %d elements:\n",iSize);

      for(iCnt = 0; iCnt < iSize ; iCnt++)
      {
        printf("Enter Elements :  %d\n",iCnt+1);
        scanf("%d",&p[iCnt]);
      }
       
      bRet = Frequency(p,iSize,iValue);
     if(bRet == TRUE)
     {
      printf("Number is present \n");
     }
     else
     {
      printf("Number is not present\n");
     }

      free(p);

      return EXIT_SUCCESS;
  }