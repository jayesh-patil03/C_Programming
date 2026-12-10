#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : countChar
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts string from user and count number of character.
//  Date            : 10/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : Jayesh 
    output :    6   
*/

int countChar(char *str)
{

    static int iCnt = 0;
    // static char ch = '\0';

    if(*str != '\0')
    {
        str++;
        iCnt++;
        countChar(str);
    }
    
    return iCnt;
    
}


int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter String :- \n");
    scanf("%[^'\n']s", arr);

    iRet = countChar(arr);

    printf("Number of characters are : - %d", iRet);

    return EXIT_SUCCESS;
}