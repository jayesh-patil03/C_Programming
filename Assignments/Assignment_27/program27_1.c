#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : CountCapital
//  Input           : pointer
//  Output          : int
//  Description     : WAP accept string from user and count capital letters in it.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : Jayesh Patil
    output : 2
*/

int CountCapital(char *str)
{
    int iCnt = 0;

    // filter
    if(str == NULL || *str == '\0')
    {
        return -1; // Return -1 to indicate an empty/invalid string
    }

    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s\n", arr);

    iRet = CountCapital(arr);

    printf("Count of capital letters are : %d", iRet);


    return EXIT_SUCCESS;
}