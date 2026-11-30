#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkAlpha
//  Input           : Character
//  Output          : boolean
//  Description     : WAP accept charater from user and check it is aplhabet or not.
//  Date            : 30/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : J
    output : true

    Input : 5
    Output : false
*/

bool ChkAlpha(char ch)
{
    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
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

    bRet = ChkAlpha(ch);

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