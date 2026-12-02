#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Difference
//  Input           : pointer
//  Output          : int
//  Description     : WAP accept string from user and difference between count of small letters and capital.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : Jayesh Patil
    output : 9
*/

int Difference(char *str)
{
    int iCnt1 = 0;
    int iCnt2 = 0;

    // filter
    if(str == NULL || *str == '\0')
    {
        return -1; // Return -1 to indicate an empty/invalid string
    }

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt1++;
        }
        if(*str >= 'A' && *str <= 'Z')
        {
            iCnt2++;
        }

        str++;
    }

    return iCnt1 - iCnt2;
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s\n", arr);

    iRet = Difference(arr);

    printf("Count of capital letters are : %d", iRet);


    return EXIT_SUCCESS;
}