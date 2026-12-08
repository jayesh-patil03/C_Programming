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
    output :    5   4   3   2   1
*/

void Display(int iNo)
{

    if( iNo >= 1)
    {
        printf("%d\t", iNo);
        Display(iNo - 1);      // Recursive function call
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