#include<stdio.h>
#include<stdlib.h>
#include<string.h>


int main()
{
    char Arr[50] = {'\0'};

    printf("Enter String : \n");
    scanf("%[^'\n']s", Arr);

    strrev(Arr);

    printf("Revese string is : %s\n", Arr);

    return EXIT_SUCCESS;
}