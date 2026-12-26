#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Digits
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP accept N number from user, display 3 digit elemets  .
//  Date            : 26/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 6
             Elements : 15  266  3   5280  110  252 

    output :  266   110     252
*/

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;

    printf("Three-digit numbers in the array are :- \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) || (Arr[iCnt] >= -999 && Arr[iCnt] <= -100))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
    printf("\n");
    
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