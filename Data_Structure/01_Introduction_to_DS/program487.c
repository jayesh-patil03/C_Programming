#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

// Inline typedef
typedef struct node
{
    int data;          
    struct node *next;  
}NODE, *PNODE, **PPNODE;                    

// function which insert new node at start
void InsertFirst(PPNODE first, int iNo)
{
    // Logic
}

// function which insert new node at Last
void InsertLast(PPNODE first, int iNo)
{
    // Logic
}

void Display(PNODE first)
{
    // Logic
}

int main()
{
    PNODE head = NULL;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    
    return EXIT_SUCCESS;
}