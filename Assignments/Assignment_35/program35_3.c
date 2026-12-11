#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : countWhiteSpace
//  Input           : int
//  Output          : int
//  Description     : WAP in recursion which accepts string from user and count small case character.
//  Date            : 11/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input  : JayeshPaTil 
    output :     8
*/

int countWhiteSpace(char *str)
{
    static int iCnt = 0;

    if(str == NULL)
    {
        return -1;
    }

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }
        str++;
        countWhiteSpace(str);
    }
    
    return iCnt;
    
}


int main()
{
    char arr[50];
    int iRet = 0;

    printf("Enter String :- \n");
    scanf("%[^'\n']s", arr);

    iRet = countWhiteSpace(arr);

    printf("count total white spaces :- %d", iRet);

    return EXIT_SUCCESS;
}