#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkDigit
//  Input           : int
//  Output          : boolean
//  Description     : WAP accept charater from user and check it is aplhabet or not.
//  Date            : 30/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : 4
    output : true

    Input : a
    Output : false
*/

bool ChkDigit(char ch)
{
    if((ch >= '0' && ch <= '9'))
    {
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter the charcter : \n");
    scanf(" %c", &ch);

    bRet = ChkDigit(ch);

    if (bRet == true)
    {
        printf("It is alphabetic character\n");
    }
    else
    {
        printf("It is not alphabetic character\n");
    }
    
    return EXIT_SUCCESS;
}