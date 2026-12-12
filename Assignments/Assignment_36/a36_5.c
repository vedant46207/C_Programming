#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;
/*

...........................................................................................
Function name :         Insert Last
Description   :         Inserts element at last position
Input         :         double pointer, integer
Outout        :         Void
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
void InsertLast(PPNODE first , int iNo)
{
    PNODE newnode = NULL;
    PNODE temp =0;

    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;
    }
    else 
    {
        temp = *first ;
        while(temp ->next != NULL)
        {
            temp = temp->next;
        }
        temp ->next = newnode;
    }
}
/*

...........................................................................................
Function name :         Display
Description   :         Displays LL
Input         :         pointer
Outout        :         Void
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
void Display(PNODE first)
{
    while(first ->next != NULL)
    {
        printf("| %d | ->\t", first ->data);
        first = first->next;
    }
    printf("NULL\n");
}
/*

...........................................................................................
Function name :         Smallest
Description   :         returns smallest element
Input         :         pointer
Outout        :         int
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
int Smallest(PNODE first)
{
    int iSmall = first->data;
    while(first ->next != NULL)
    {
        if(iSmall > first ->data)
        {
            iSmall = first ->data;
        }
        first = first->next;
    }
    return iSmall;
}
/*

...........................................................................................

                            Entry Point

...........................................................................................

*/
int main()
{
    int iSize = 0;
    int iCnt =0;
    int *ptr= NULL;
    PNODE head = NULL;

    printf("Enter size : \n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "INVALID INPUT \n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int) *iSize);
    if(ptr == NULL)
    {
        fprintf(stderr, "memory allocation failed\n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt =1; iCnt <= iSize; iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
        fprintf(stderr, "INVALID INPUT \n");
        return EXIT_FAILURE;
        }
    }
    for(iCnt =1; iCnt <= iSize; iCnt ++)
    {
        InsertLast(&head, ptr[iCnt]);
    }
    printf("LInked List : \n");
    Display(head);

    printf("Smallest element is : %d\n", Smallest(head));

    return EXIT_SUCCESS;

}
/*

...........................................................................................

                            Sample output



▲ Assignment_36 main › gcc a36_5.c -o myexe
▲ Assignment_36 main › ./myexe             
Enter size : 
5
Enter elements : 
10
9
35
64
31
LInked List : 
| 10 | ->	| 9 | ->	| 35 | ->	| 64 | ->	NULL
Smallest element is : 9
▲ Assignment_36 main › ./myexe
Enter size : 
4
Enter elements : 
16
57
43
78
LInked List : 
| 16 | ->	| 57 | ->	| 43 | ->	NULL
Smallest element is : 16

...........................................................................................

*/
