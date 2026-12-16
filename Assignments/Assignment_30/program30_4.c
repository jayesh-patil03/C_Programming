#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : LastOcc
//  Input           : pointer, int, int, int
//  Output          : int
//  Description     : WAP accept N number from user and accept one another number as iNo , return index of 
//                    Last occurance of that element.
//  Date            : 17/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 7
             iStart : 50
             iEnd : 100
             Elements : 85  20  3   80  93  20 90

    output :  85    80  93  90
*/

void Range(int Arr[], int iSize, int iStart, int iEnd)
{
    printf("Numbers are :- \n");
    for(int i = 0; i < iSize; i++)
    {
        
        if(Arr[i] >= iStart && Arr[i] <= iEnd)
        {
            printf(" %d\t", Arr[i]);
        }

    }

}

int main()
{
    int iSize = 0, iCnt = 0, iStart = 0, iEnd = 0;
    int *p = NULL;

    printf("Enter number of elements u want : - ");
    scanf("%d", &iSize);

    

    printf("Enter starting point :- ");
    scanf("%d", &iStart);

    printf("Enter Ending point :- ");
    scanf("%d", &iEnd);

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

    Range(p, iSize, iStart, iEnd);

    free(p);

    return EXIT_SUCCESS;
}