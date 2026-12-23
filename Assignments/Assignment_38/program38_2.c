#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayPallindrome
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP which display all palindrome elements from singly linear linked list.
//  Date            : 24/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 11 | -> | 235 | -> | 414 | -> | 24 | -> | 640 | -> NULL
    
    output :       11       414
*/

void DisplayPallindrome(PNODE first)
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
        
        if(iRev == first->data)
        {
            printf("%d\t", first->data);
        }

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

    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}