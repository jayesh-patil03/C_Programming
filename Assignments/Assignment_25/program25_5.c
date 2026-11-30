#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayShedule
//  Input           : Character
//  Output          : boolean
//  Description     : WAP accept charater A, B, C, D from user and schedule exam timming.
//  Date            : 30/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : A
    output : Your exam at 7 AM
*/

void DisplaySchedule(char ch)
{
    if(ch == 'A')
    {
        printf("Your exam at 7 AM");
    }
    else if(ch == 'B')
    {
        printf("Your exam at 8:30 AM");
    }
    else if(ch == 'C')
    {
        printf("Your exam at 9:20 AM");
    }
    else if(ch == 'D')
    {
        printf("Your exam at 10:30 AM");
    }
    else
    {
        printf("Invalid Division entered");
    }
}

int main()
{
    char ch = '\0';
    bool bRet = false;

    printf("Enter the charcter : \n");
    scanf(" %c", &ch);

    DisplaySchedule(ch);
    
    return EXIT_SUCCESS;
}