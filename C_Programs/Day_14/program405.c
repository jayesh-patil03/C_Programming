// User- defined logic to reverse the string
#include<stdio.h>
#include<stdlib.h>

void strrevx(char *str)
{
    int iLength = 0;
    char *start = str;           // Backup of base address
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
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    strrevx(Arr);

    printf("Revese string is : %s\n", Arr);

    return EXIT_SUCCESS;
}