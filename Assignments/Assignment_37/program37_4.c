#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : SecMaximum
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP which return second maximum element from singly linear linked list.
//  Date            : 22/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 11 | -> | 60 | -> | 32 | -> | 41 | -> NULL
    
    output :  41
*/

int SecMaximum(PNODE first)
{
    int iMax = INT_MIN, iSecMax = INT_MIN;


    while(first != NULL)
    {
        if((first->data) > iMax)
        {
            iSecMax = iMax;
            iMax = (first->data);
        }
        else if((first->data < iMax) && (first->data > iSecMax))
        {
            iSecMax = (first->data);
        }

        first = first->next;
    }

    return iSecMax;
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
    int iRet = 0;

    InsertFirst(&head, 41);
    InsertFirst(&head, 32);
    InsertFirst(&head, 60);
    InsertFirst(&head, 11);

    iRet = SecMaximum(head);
    printf("Second maximum element is :- %d", iRet);

    return EXIT_SUCCESS;
}