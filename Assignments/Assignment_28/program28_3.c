#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP accept N number from user and Display elements divisible by 5.
//  Date            : 13/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 6
             Elements : 85  66  3   80  93  88

    output : 80
*/

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Numbers Divisible by 5 and Even :- ");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 5 == 0) && (Arr[iCnt] % 2 == 0))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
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

    Display(ptr, iSize);

    free(ptr);


    return EXIT_SUCCESS;
}