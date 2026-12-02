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
    output : W  X   Y   Z

    Input : g
    output : g  f   e   d   c   b   a

    Input : 5
    output :
*/

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        for(char c = ch; c <= 'Z'; c++)
        {
            printf("%c\t", c);
        }
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        for(char c = ch; c >= 'a'; c--)
        {
            printf("%c\t", c);
        }
    }
    else
    {
        return;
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