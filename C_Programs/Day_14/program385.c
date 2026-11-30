// Find Minimum and Maximum from the array
#include<stdio.h>
#include<stdlib.h>

void MaxMin(int Arr[], int iLength)
{
    int iCnt = 0, iMin = 0, iMax = 0;

    for(iMax = Arr[0], iMin = Arr[0], iCnt = 0; iCnt < iLength; iCnt++)  // declaration of Min and Max
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    printf("Maximum element is : %d\n", iMax);

    printf("Minimum element is : %d\n", iMin);

}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter number of elements : \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)  
    {
        printf("Error : Unable to alocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");

    for(iCnt =  0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }
    
    MaxMin(ptr, iSize);

    free(ptr);

    return EXIT_SUCCESS;
}