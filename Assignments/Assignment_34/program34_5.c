#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : factorial
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts number from user and return product of all digits.
//  Date            : 10/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 532
    output :    30  -> 5*3*2
*/

int Mult(int iNo)
{

    static int product = 1;
    int remain = 1;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    
    if(iNo != 0)
    {
        remain = iNo % 10;
        product = product * remain;
        iNo = iNo/10;

        Mult(iNo);
    }
    
    return product;
    
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number :- \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("product of all digits is :-  %d", iRet);

    return EXIT_SUCCESS;
}