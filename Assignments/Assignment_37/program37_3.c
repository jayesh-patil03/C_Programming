#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayPrime
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP which return addition of all even elements from singly linear linked list.
//  Date            : 22/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 11 | -> | 20 | -> | 32 | -> | 41 | -> NULL
    
    output :  5     11
*/

int EvenAddition(PNODE first)
{
    int i = 0;
    int isum = 0;

    while(first != NULL)
    {
        if((first->data) % 2 == 0)
        {
            isum = isum + (first->data);
        }

        first = first->next;
    }

    return isum;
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
    InsertFirst(&head, 20);
    InsertFirst(&head, 11);

    iRet = EvenAddition(head);
    printf("Addition of all even elements are :- %d", iRet);

    return EXIT_SUCCESS;
}