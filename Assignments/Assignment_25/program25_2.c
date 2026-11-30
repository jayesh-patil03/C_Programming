#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkCapital
//  Input           : Character
//  Output          : boolean
//  Description     : WAP accept charater from user and check whether it is captial or not.
//  Date            : 30/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : J
    output : true

    Input : a
    Output : false
*/

bool ChkCapital(char ch)
{
    if((ch >= 'A' && ch <= 'Z'))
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

    bRet = ChkCapital(ch);

    if (bRet == true)
    {
        printf("It is Capital character\n");
    }
    else
    {
        printf("It is not capital character\n");
    }

    // return (ch >= 'A' && ch <= 'Z'); -> without if-else
    
    return EXIT_SUCCESS;
}