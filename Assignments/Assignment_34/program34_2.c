#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Sum
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which prints given pattern.
//  Date            : 09/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 879
    output :   24 -> addition of all digits -> 8+7+9 = 24    
*/

int sum(int iNo)
{

    if(iNo < 0)
    {
        iNo = -iNo;
    }


    if(iNo == 0)
    {
        return 0;
    }

    return (iNo % 10) + sum(iNo / 10);
}


int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number :- \n");
    scanf("%d", &iValue);

    iRet = sum(iValue);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}