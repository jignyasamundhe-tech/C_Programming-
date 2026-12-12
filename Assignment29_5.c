  #include<stdio.h>
  #include<stdlib.h>

int Frequency(int Arr[],int iLength,int iNo)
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
         iCount++;
      } 
    }
    printf("\n");
    return iCount;
  }
  int main()
  {
      int iSize = 0,iCnt = 0,iValue = 0;
     int iRet = 0;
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
       
      iRet = Frequency(p,iSize,iValue);
      printf("%d\n",iRet);

      free(p);

      return EXIT_SUCCESS;
  }