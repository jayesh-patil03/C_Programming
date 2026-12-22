#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayPerfect
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP which display all elements which are perfect from singly linear linked list.
//  Date            : 22/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 10 | -> | 6 | -> | 30 | -> | 25 | -> | 28 | -> NULL
    
    output : 6  28
*/

void DisplayPerfect(PNODE first)
{
    int i = 0;
    int iSum = 0;

    printf("Perfect numbers in the Linked List are :- \n");

    while(first != NULL)
    {
        if((first->data) <= 1)
        {
            first = first->next;
            continue;
        }

        iSum = 0;

        for(i = 1; i <= ((first->data)/2); i++)
        {
            if((first->data) % i == 0)
            {
                iSum = iSum  + i;
            }

        }

        if(iSum == (first->data))
        {
            printf("%d\t", (first->data));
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

    DisplayPerfect(head);

    return EXIT_SUCCESS;
}