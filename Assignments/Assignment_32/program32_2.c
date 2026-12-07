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
    output :    1   2   3   4   5
*/

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 5)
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