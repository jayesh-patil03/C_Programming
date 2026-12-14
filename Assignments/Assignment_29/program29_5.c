#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP accept N number from user and return frequency of iNo from it.
//  Date            : 13/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 7
             iNo : 20
             Elements : 85  20  3   80  93  20 90

    output :  2 
*/


int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0, iRet = 0, ivalue = 0;

    printf("Enter Size of array : \n");
    scanf("%d", &iSize);

    printf("Enter the number : \n");
    scanf("%d", &ivalue);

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

    iRet = Frequency(ptr, iSize, ivalue);

    printf("Frequency of iNo is :- %d", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}