#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Output          : void
//  Description     : WAP in recursion which prints given pattern.
//  Date            : 08/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    output :    A   B   C   D   E   
*/

void Display()
{
    static char ch = 'A';

    if(ch <= 'E')
    {
        printf("%c\t", ch);
        ch++;
        Display();      // Recursive function call
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}