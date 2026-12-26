#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Maximum
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP accept N number from user, return largest element.
//  Date            : 26/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 6
             Elements : 15  66  3   80  10  22 

    output :  80
*/

int Maximum(int Arr[], int iLength)
{
    int iMax = Arr[0];

    for(int i = 0; i < iLength; i++)
    {
        if(Arr[i] > iMax)
        {
            iMax = Arr[i];
        }
    }
    return iMax;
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

    iRet = Maximum(p, iSize);

    printf("Largest element is :- %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}