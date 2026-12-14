#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : CountEven
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP accept N number from user and return Difference between Ferquency of event count and odd count.
//  Date            : 13/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 7
             Elements : 85  66  3   80  93  88 90

    output :  1      (4-3)
*/

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0, iEvenCount = 0, iOddCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }
    return iEvenCount - iOddCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0;

    printf("Enter Size of array : \n");
    scanf("%d", &iSize);

    ptr = (int *)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter elements of array :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = CountEven(ptr, iSize);

    printf("Difference between Ferquency of Even numbers and odd numbers are :-  %d", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}