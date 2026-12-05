#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCnt = 1;

    while(iCnt <= 5)
    {
        printf("*\n");
        iCnt++;
    }
}

int main()
{
    Display();

    printf("End of main");

    return EXIT_SUCCESS;
}