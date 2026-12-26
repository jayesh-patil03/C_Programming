#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DigitSum
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP accept N number from user, display summation of digits of each element .
//  Date            : 26/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 6
             Elements : 15  266  3   5280  110  252 

    output :  6   14    3   15  9
*/

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;
    int iSum = 0;

    printf("Summation of digits of each element :- \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iSum = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo != 0)
        {
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }

        printf("%d\t", iSum);
    }
    
}

int main()
{
    int iSize = 0;
    int *p = NULL;

    printf("How many elements in an array :- ");
    scanf("%d", &iSize);


    p = (int *)malloc(iSize*sizeof(int));

    if(p == NULL)
    {
        printf("Memory does not allocated");
        return -1;
    }

    printf("Enter %d elements in array:- \n", iSize);

    for(int i = 0; i < iSize; i++)
    {
        scanf("%d", &p[i]);
    }

    Digits(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}