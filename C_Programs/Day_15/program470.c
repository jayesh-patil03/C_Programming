#include<stdio.h>
#include<stdlib.h>

long int Fact(int iNo)
{
    static int iCnt = 1;
    static long int iSum = 1;

    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        Fact(iNo);
    }
    
    return iSum;
}

int main()
{
    int iValue = 0;
    long int iRet = 0;

    printf("Enter the frequency : \n");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}