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

int Reverse(char *str)
{
    char *start = NULL;
    char *end = NULL;
    char temp = '\0';

    // filter
    if(str == NULL || *str == '\0')
    {
        return -1; // Return -1 to indicate an empty/invalid string
    }

    start = str;
    end = str;  

    while(*end != '\0')
    {
        end++;
    }
    end--;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s\n", arr);

    Reverse(arr);

    printf("Reversed string is : %s\n", arr);


    return EXIT_SUCCESS;
}