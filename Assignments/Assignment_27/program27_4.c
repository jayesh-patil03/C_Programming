#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : ChkVowel
//  Input           : pointer
//  Output          : bool
//  Description     : WAP accept string from user and difference between count of small letters and capital.
//  Date            : 02/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : Jayesh Patil
    output : 9
*/

bool ChkVowel(char *str)
{
    // filter
    if(str == NULL || *str == '\0')
    {
        return -1; 
    }

    while(*str != '\0')
    {
        if(*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' 
        || *str == 'A'|| *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
        {
            return true;
        }
        
        str++;
    }

    return false;
}

int main()
{
    char arr[20];
    bool bRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s\n", arr);

    bRet = ChkVowel(arr);

    if(bRet)
    {
        printf("vowel present");
    }
    else
    {
        printf("Vowel not present");
    }


    return EXIT_SUCCESS;
}