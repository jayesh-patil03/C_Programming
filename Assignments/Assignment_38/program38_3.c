#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name   : DisplayProduct
//  Input           : pointer, int
//  Output          : void
//  Description     : WAP which display product of all digit of every element from singly linear linked list.
//  Date            : 24/12/2026
//  Author          : Jayesh Devidas Patil
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

/*
    Input Linked List : | 11 | -> | 235 | -> | 414 | -> | 24 | -> | 640 | -> NULL
    
    output :       1      30    16      8       24
*/

void DisplayPallindrome(PNODE first)
{
    int iDigit = 0;
    int iProd = 0;
    int iNo = 0;

    while(first != NULL)
    {
        iNo = first->data;
        iProd = 1;

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit != 0)
            {
                iProd = iProd * iDigit;
            }
            iNo = iNo/10;
        }
        
        printf("%d\t", iProd);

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

    DisplayProduct(head);

    return EXIT_SUCCESS;
}