#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : factorial
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts number from user and return its factorial.
//  Date            : 10/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 5
    output :    120  
*/

int factorial(int iNo)
{

    static int Fact = 1;
    
    if(iNo != 0)
    {
        Fact = Fact * iNo;
        factorial(iNo - 1);
    }
    
    return Fact;
    
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number :- \n");
    scanf("%d", &iValue);

    iRet = factorial(iValue);

    printf("factorial is :-  %d", iRet);

    return EXIT_SUCCESS;
}