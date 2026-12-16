#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : LastOcc
//  Input           : pointer, int, int
//  Output          : int
//  Description     : WAP accept N number from user and accept one another number as iNo , return index of 
//                    Last occurance of that element.
//  Date            : 17/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 7
             iNo : 20
             Elements : 85  20  3   80  93  20 90

    output :  5 
*/

int LastOcc(int Arr[], int iValue, int iSize)
{
    int iLast = -1;

    if(Arr == NULL || iSize <= 0)
    {
        return -1;
    }

    for(int i = 0; i < iSize; i++)
    {
        if(Arr[i] == iValue)
        {
            iLast = i;
        }

    }

    return iLast;
}

int main()
{
    int iSize = 0, iValue = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements u want : - ");
    scanf("%d", &iSize);

    

    printf("Enter which element to find :- ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element %d :- ", iCnt);
        scanf("%d", &p[iCnt]);
    }

    iRet = LastOcc(p, iValue, iSize);

    if(iRet == -1)
    {
        printf("There is no such number");
    }
    else
    {
        printf("First occurrance of number is at position %d", iRet);
    }

    free(p);

    return EXIT_SUCCESS;
}