#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)

// Inline typedef
typedef struct node
{
    int data;          
    struct node *next;  
}NODE, *PNODE, **PPNODE;                    


int main()
{
    struct node *ptr = NULL;
    // Allocate the memory
    ptr = (struct node *)malloc(sizeof(struct node));

    // use the memory
    ptr->data = 11;
    ptr->next = NULL;

    printf("%d\n", ptr->data);

    // free the memory
    free(ptr);
    
    return EXIT_SUCCESS;
}