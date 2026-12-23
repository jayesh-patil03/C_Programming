#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : Reverse
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP which reverse each elements from singly linear linked list.
//  Date            : 22/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 15 | -> | 235 | -> | 28 | -> | 24 | -> | 640 | -> NULL
    
    output :    51    532      82       42      046   
*/

void Reverse(PNODE first)
{
    int iDigit = 0;
    int iRev = 0;
    int iNo = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iRev = 0;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo/10;
        }
        
        printf("| %d | -> ", iRev);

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

    Reverse(head);

    return EXIT_SUCCESS;
}