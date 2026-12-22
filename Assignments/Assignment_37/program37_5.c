#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : SumDigit
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP which display addition of digits of all elements from singly linear linked list.
//  Date            : 22/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 110 | -> | 230 | -> | 20 | -> | 240 | -> | 640 | -> NULL
    
    output : 2    5      2       6      10   
*/

void SumDigit(PNODE first)
{
    int iDigit = 0;
    int iSum = 0;
    int iNo = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iSum = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo/10;
        }
        
        printf("%d\t", iSum);

        first = first->next;
    }
}

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
    return;
    }

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 89);
    InsertFirst(&head, 6);
    InsertFirst(&head, 41);
    InsertFirst(&head, 17);
    InsertFirst(&head, 28);
    InsertFirst(&head, 11);

    SumDigit(head);

    return EXIT_SUCCESS;
}