#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Product
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP accept N number from user and accept one another number as iNo , return index of 
//                    Last occurance of that element.
//  Date            : 17/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input :  N : 6
             Elements : 15  66  3   80  10  22 

    output :  45
*/

int Product(int Arr[], int iSize)
{
    int prod = 1;
    for(int i = 0; i < iSize; i++)
    {
        
        if(Arr[i] % 2 != 0)
        {
            prod = prod * Arr[i];
        }

    }

    return prod;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements u want : - ");
    scanf("%d", &iSize);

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

    iRet = Product(p, iSize);

    printf("Product is %d", iRet);

    free(p);

    return EXIT_SUCCESS;
}