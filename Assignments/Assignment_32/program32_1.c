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
    output : *  *   *   *
*/

void Display()
{
    static int iCnt = 1;

    if(iCnt <= 4)
    {
        printf("*\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}