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
    output :    *   *   *   *   * 
*/

void Display(int iNo)
{
    static int iCnt = 0;;

    if(iCnt <= iNo)
    {
        printf("*\t");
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