#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : int
//  Output          : void
//  Description     : WAP in recursion which prints given pattern.
//  Date            : 08/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : 5
    output :    A   B   C   D   E
*/

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'A';

    if( iCnt <= iNo)
    {
        printf("%c\t", ch);
        iCnt++;
        ch++;
        Display(iNo);      // Recursive function call
    }
}

// void Display(int iNo)
// {
//     static char ch = 'A';

//     if(ch < ('A' + iNo))
//     {
//         printf("%c\t", ch);
//         ch++;
//         Display(iNo);
//     }
// }


int main()
{
    int iValue = 0;

    printf("Enter number :- \n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}