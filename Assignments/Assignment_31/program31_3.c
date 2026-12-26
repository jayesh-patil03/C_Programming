#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Difference
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP accept N number from user, return difference between largest and smallest element.
//  Date            : 26/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 6
             Elements : 15  66  3   80  10  22 

    output :  77
*/

int Difference(int Arr[], int iLength)
{
    int iMax = Arr[0];
    int iMin = Arr[0];

    for(int i = 0; i < iLength; i++)
    {
        if(Arr[i] > iMax)
        {
            iMax = Arr[i];
        }
        else if(Arr[i] < iMin)
        {
            iMin = Arr[i];
        }
    }
    return (iMax - iMin);
}

int main()
{
    int iSize = 0;
    int *p = NULL;
    int iRet = 0;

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

    iRet = Difference(p, iSize);

    printf("Difference between largest and smallest element is :- %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}