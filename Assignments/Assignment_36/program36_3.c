#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Addition
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP which returns addition of all elements of singly linear linked list.
//  Date            : 20/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 10 | -> | 20 | -> | 30 | -> | 40 | -> | 50 | -> NULL
    
    output : 150
*/

int Addition(PNODE first)
{
    int iSum = 0;

    while(first != NULL)
    {
        iSum = iSum + (first->data);
        first = first->next;
    }

    return iSum;
}

void insertFirst(PPNODE first, int iNO)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(newn == NULL)
    {
        return;
    }

    newn->data = iNO;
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

    insertFirst(&head, 50);
    insertFirst(&head, 40);
    insertFirst(&head, 30);
    insertFirst(&head, 20);
    insertFirst(&head, 10);

    iRet = Addition(head);
    printf("Addition of all nodes are :- %d", iRet);

    return EXIT_SUCCESS;
}