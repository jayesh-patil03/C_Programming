#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Max
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts string from user and return smallest digit.
//  Date            : 11/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 23945 
    output :    2 
*/

int Min(int iNo)
{
    if(iNo < 0)
    {
        iNo = -iNo;
    }

     static int Minimum = INT_MAX;

    if(iNo != 0)
    {
        if((iNo % 10) < Minimum)
        {
            Minimum = (iNo % 10);
        }   

        Min(iNo/10);
    }

    return Minimum;
}

int main()
{
    int ivalue = 0, iRet = 0;

    printf("Enter Number :- \n");
    scanf("%d",&ivalue);

    iRet = Min(ivalue);

    printf("Gretest digit is :-  %d", iRet);

    return EXIT_SUCCESS;
}