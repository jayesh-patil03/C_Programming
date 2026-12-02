#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkSpecial
//  Input           : Character
//  Output          : boolean
//  Description     : WAP accept charater from user and check it is special character or not.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : W
    output : FALSE- It is not special character

    Input : %
    output : TRUE - It is special character
*/

bool ChkSpecial(char ch)
{
    if(ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z' || ch >= '0' && ch <= '9')
    {
        return false;
    }
    else
    {
        return true;
    }
}

int main()
{

    char ch = '\0';
    bool bRet = false;

    printf("Enter character : \n");
    scanf(" %c", &ch);

    bRet = ChkSpecial(ch);

    if(bRet)
    {
        printf("TRUE- It is special character");
    }
    else
    {
        printf("FALSE- It is not special character");
    }

    return EXIT_SUCCESS;
}