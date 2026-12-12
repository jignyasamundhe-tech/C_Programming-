  #include<stdio.h>
  #include<stdlib.h>

  int Frequency(int Arr[],int iLength)
  {
    int iCnt =0;
    int iEven = 0,iOdd = 0;

    if((Arr == NULL)||(iLength <= 0 ))
    {
      return -1;
    }

    for(iCnt = 0; iCnt < iLength  ; iCnt++)
    {
      
      if((Arr[iCnt] % 2)==0)
      {
         iEven++;
      } 
      else if((Arr[iCnt] % 2)!=0)
      {
        iOdd++;
      }
      else
      {
        return -1;
      }
       
    }
    return (iEven- iOdd);
  }
  int main()
  {
      int iSize =0,iRet = 0,iCnt = 0;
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

      iRet = Frequency(p,iSize);
      printf("Result is %d\n",iRet);

      free(p);

      return EXIT_SUCCESS;
  }