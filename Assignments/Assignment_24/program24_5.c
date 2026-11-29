#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : StrRevX
//  Input           : String
//  Output          : int
//  Description     : WAP which accepts String from user and reverse that string in place.
//  Date            : 30/11/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input : jayesh
    output : hseyaj

    Input : Raj
    Output : jaR
*/

void StrRevX(char *str)
{
    int iLength = 0;
    char *start = str;
    char *end = NULL;
    char temp = '\0';

    while(*str != '\0')
    {
        iLength++;
        str++;
    }

    str--;

    end = str;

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
    char arr[100];

    printf("Enter String : \n");
    scanf("%[^'\n']s", arr);

    StrRevX(arr);
    printf("Revese string is : %s\n", arr);
    
    return EXIT_SUCCESS;
}