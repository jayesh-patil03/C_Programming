#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Max
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts string from user and return largest digit.
//  Date            : 11/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 23945 
    output :    9 
*/

int Max(int iNo)
{
    static int Maximum = 0;

    if(iNo != 0)
    {
        if((iNo % 10) > Maximum)
        {
            Maximum = (iNo % 10);
        }   

        Max(iNo/10);
    }

    return Maximum;
}

int main()
{
    int ivalue = 0, iRet = 0;

    printf("Enter Number :- \n");
    scanf("%d",&ivalue);

    iRet = Max(ivalue);

    printf("Gretest digit is :-  %d", iRet);

    return EXIT_SUCCESS;
}