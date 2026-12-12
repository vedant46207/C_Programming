#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertLast(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    PNODE temp = NULL;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first ==NULL)
    {
        *first = newnode;
    }
    else 
    {
        temp = *first;
        while(temp ->next != NULL)
        {
            temp = temp ->next;
        }
        temp ->next = newnode;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("%d\t", first ->data);
        first = first ->next;
    }
    printf("NULL\n");
}
int main()
{
    PNODE head = NULL;
    int *ptr = NULL;
    int iCnt =0;

    int iSize =0;
    printf("Enter number of nodes : \n" );
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;

    }
    ptr = (int *)malloc(sizeof(int ) *iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "Memory allocation failed \n");
        return EXIT_FAILURE;
    }
    for(iCnt =1; iCnt <= iSize -1; iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
            fprintf(stderr, "Invalid Input \n");
            return EXIT_FAILURE;
        }

    }
    for(iCnt =1; iCnt <= iSize -1; iCnt ++)
    {
        InsertLast(&head, ptr[iCnt]);

    }

    Display(head);
    return EXIT_SUCCESS;
}