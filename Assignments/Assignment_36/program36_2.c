#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : SearchLastOcc
//  Input           : pointer, int
//  Output          : int
//  Description     : WAP which search last occurance of perticular element from singly linear linked list.
//                    function should return poistion.
//  Date            : 18/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 10 | -> | 30 | -> | 70 | -> | 50 | -> | 30 | -> NULL
    Input Element :    30
    
    output : 5
*/

int SearchLastOcc(PNODE first, int iNo)
{
    int iPos = 1;
    int iLastPos = -1;

    while(first != NULL)
    {
        if(first->data == iNo)
        {
            iLastPos = iPos;
        }

        first = first->next;
        iPos++;
    }

    return iLastPos;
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

    insertFirst(&head, 10);
    insertFirst(&head, 40);
    insertFirst(&head, 30);
    insertFirst(&head, 40);
    insertFirst(&head, 20);
    insertFirst(&head, 30);
    insertFirst(&head, 70);

    iRet = SearchLastOcc(head, 40);
    printf("First position of that element is :- %d", iRet);

    return EXIT_SUCCESS;
}