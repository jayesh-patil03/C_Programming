#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkSpecial
//  Input           : Character
//  Output          : boolean
//  Description     : WAP accept charater from user and display its ASCII value in decimal, octal and hexadecimal.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : A
    output : Decimal        65
             Octal          0101
             HexaDecimal    0X41
*/

void Display(char ch)
{
    
    printf("Decimal : %d\n", ch);
    printf("Octal : %#o\n", ch);        // The # flag adds the appropriate prefix for nonzero values.
    printf("HexaDecimal : %#x\n", ch);
}

int main()
{

    char ch = '\0';

    printf("Enter character : \n");
    scanf(" %c", &ch);

    Display(ch);

    return EXIT_SUCCESS;
}