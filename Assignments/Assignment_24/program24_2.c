#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : countChar
//  Input           : Char aaray (String)
//  Output          : integer
//  Description     : WAP which accepts String from user and accept one character. 
//                    return count of occurrence of that character.
//  Date            : 29/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : jayesh patil
    Character : a
    output : 2

    Input : Marvellous
    character : x
    Output : 0
*/

int countChar(char *str, char ch)
{
    int iCnt = 0;

    // if string is empty
    if (str == NULL)
    {
        return -1;
    }

    while(*str != '\0')
    {
        if (*str == ch)
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;

}

int main()
{
    char arr[100];
    char cValue;
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s", arr);

    printf("Enter the character : \n");
    scanf(" %c", &cValue);               // space before %c is important to skip one ENTER becoz of previous input

    iRet = countChar(arr, cValue);

    printf("count of that character : %d\n", iRet);
    

    return EXIT_SUCCESS;
}