#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Output          : void
//  Description     : WAP in recursion which prints given pattern.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    output :    5   4   3   2   1
*/

void Display()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt++;
        Display();      // Recursive function call
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}