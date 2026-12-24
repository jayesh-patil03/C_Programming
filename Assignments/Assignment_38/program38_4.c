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
//  Function Name   : DisplaySmall
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP which display smallest digit of every element from singly linear linked list.
//  Date            : 24/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 11 | -> | 235 | -> | 414 | -> | 24 | -> | 640 | -> NULL
    
    output :       1      2    1      2      0
*/

void DisplaySmall(PNODE first)
{
    int iDigit = 0;
    int iNo = 0;
    int prevIdigit = 0;

    while(first != NULL)
    {
        iNo = first->data;
        prevIdigit = INT_MAX;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit < prevIdigit)
            {
                prevIdigit = iDigit;
            }
            iNo = iNo/10;
        }
        
        printf("%d\t", prevIdigit);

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

    DisplaySmall(head);

    return EXIT_SUCCESS;
}