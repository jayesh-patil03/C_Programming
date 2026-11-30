// check palindrome - 
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool ChkPalindrome(int Arr[], int iLength)
{
    int iStart = 0, iEnd = 0;
    bool bflag = false;

    bflag = true;
    iStart = 0;
    iEnd = iLength - 1;
    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bflag = false;
            break;
        }

        iStart++;
        iEnd--;
    }

    return bflag;

}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0; 
    //bool bRet = false;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)  
    {
        printf("Error : Unable to alocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");

    for(iCnt =  0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }
    
    //bRet = ChkPalindrome(ptr, iSize);

    if(ChkPalindrome(ptr, iSize))  // if(true) -> Enter in if / if(false) -> enter in else
    {
        printf("Array is palindrome");
    }
    else
    {
        printf("Array is not palindrome");
    }
    

    free(ptr);

    return EXIT_SUCCESS;
}