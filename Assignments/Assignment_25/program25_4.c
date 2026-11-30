#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkSmall
//  Input           : Character
//  Output          : boolean
//  Description     : WAP accept charater from user and check whether it is small or not.
//  Date            : 30/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : J
    output : false

    Input : a
    Output : true
*/

bool ChkCapital(char ch)
{
    if((ch >= 'a' && ch <= 'z'))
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
        printf("It is Small character\n");
    }
    else
    {
        printf("It is not Small character\n");
    }

    // return (ch >= 'a' && ch <= 'z'); -> without if-else
    
    return EXIT_SUCCESS;
}