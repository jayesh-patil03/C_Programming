#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : int
//  Output          : void
//  Description     : WAP in recursion which prints given pattern.
//  Date            : 08/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 5
    output :    1   2   3   4   5 
*/

void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t", iCnt);
        iCnt++;
        Display(iNo);      // Recursive function call
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number :- \n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}