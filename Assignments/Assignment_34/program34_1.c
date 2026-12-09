#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : int
//  Output          : void
//  Description     : WAP in recursion which prints given pattern.
//  Date            : 09/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 5
    output :    5   *   4   *   3   *   2   *   1   *    
*/

void Display(int iNo)
{
    if(iNo >= 1)
    {
        printf("%d\t", iNo);
        printf("*\t");
        Display(iNo - 1);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number :- \n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}