  #include<stdio.h>
  #include<stdlib.h>

 int  Product(int Arr[],int iLength)
  {
    int iCnt =0;
    int iMult = 1;
    int iFlag = 0;
  
    if((Arr == NULL)||(iLength <= 0 ))
    {
      return -1;
    }

    for(iCnt = 0; iCnt < iLength  ; iCnt++)
    {
      if((Arr[iCnt] % 2)!=0)
      {
         iMult = iMult * Arr[iCnt];
         iFlag = 1;
      }
    }
     if(iFlag == 0)
     {
      return 0;
     }
     else
     {
      return iMult;
     }
  }
  int main()
  {
      int iSize = 0,iCnt = 0;
     int iRet = 0;
      int *p = NULL;

      printf("Enter number of elements\n");
      scanf("%d",&iSize);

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
       
     iRet = Product(p,iSize);
     printf("Multiplication of Odd number is :%d\n",iRet);

      free(p);

      return EXIT_SUCCESS;
  }