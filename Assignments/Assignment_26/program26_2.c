#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Character
//  Output          : void
//  Description     : WAP accept charater and if character is capital then print till Z and if character is
//                    small print in reverse order till a.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : W
    output : w

    Input : a
    output : A

    Input : 5
    output : 5
*/

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        ch = ch + 32;
        printf("%c\n", ch);
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        ch = ch - 32;
        printf("%c\n", ch);
    }
    else
    {
        printf("%c", ch);
    }
}

int main()
{

    char ch = '\0';

    printf("Enter character : \n");
    scanf(" %c", &ch);

    Display(ch);

    return EXIT_SUCCESS;
}