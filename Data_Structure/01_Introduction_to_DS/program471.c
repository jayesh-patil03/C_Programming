#include<stdio.h>
#include<stdlib.h>

// self referntial structure
struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node obj;

    printf("%d\n", sizeof(obj));

    return EXIT_SUCCESS;
}