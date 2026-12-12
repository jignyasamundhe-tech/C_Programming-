  #include<stdio.h>
  #include<stdlib.h>

 int LastOccur(int Arr[],int iLength,int iNo)
  {
    int iCnt =0;
   int iCount = 0;
   int iPos = -1;

    if((Arr == NULL)||(iLength <= 0 ))
    {
      return -1;
    }

    for(iCnt = 0; iCnt < iLength  ; iCnt++)
    {
      if(Arr[iCnt] == iNo)
      {
        iPos = iCnt;
        iCount++;
        if(iCount == 2)
        {
          break;
        }
      } 
    }
    return iPos;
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
       
      iRet = LastOccur(p,iSize,iValue);
     if(iRet == -1 )
     {
      printf("There is no such number\n");
     }
     else
     {
      printf("The Index  number is : %d\n",iRet);
     }

      free(p);

      return EXIT_SUCCESS;
  }