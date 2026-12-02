#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayASCII
//  Input           : void
//  Output          : void
//  Description     : WAP which display ASCII table from 0 - 255.
//  Date            : 01/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////


void DisplayASCII()
{
    int iCnt = 0;

    printf("---------------------------------------------------------\n");
    printf("Decimal\t\tHex\t\tOctal\t\tSymbol\n");
    printf("---------------------------------------------------------\n");

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        // ASCII 0-31 and 127 are non-printable control characters
        if((iCnt >= 0 && iCnt <= 31) || iCnt == 127)
        {
            printf("%d\t\t%X\t\t%o\t\tControl\n", iCnt, iCnt, iCnt);
        }
        else
        {
            printf("%d\t\t%X\t\t%o\t\t%c\n", iCnt, iCnt, iCnt, iCnt);
        }
    }

    printf("---------------------------------------------------------\n");
}

int main()
{

    DisplayASCII();
    
    return EXIT_SUCCESS;
}