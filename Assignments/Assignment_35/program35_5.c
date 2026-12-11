#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : reverse
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts string from user and return reverse Number.
//  Date            : 11/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 239
    output : 932 
*/

int reverse(int iNo)
{
    static int rev = 0;
    int digit = 0;

    if(iNo != 0)
    {
        digit = iNo % 10;
        rev = (rev * 10) + digit;
        reverse(iNo / 10);
    }

    return rev;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number :- \n");
    scanf("%d", &iValue);

    iRet = reverse(iValue);

    printf("Reversed number is :- %d\n", iRet);

    return EXIT_SUCCESS;
}