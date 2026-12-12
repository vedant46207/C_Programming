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
    PNODE temp = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;
    }
    else
    {
        temp = *first;
        while(temp ->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newnode;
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
    while(first != NULL)
    {
        printf("| %d | ->\t", first ->data);

        first = first ->next;
    }
    printf("NULL\n");
}
/*

...........................................................................................
Function name :         Largest
Description   :         returns largest element
Input         :         pointer
Outout        :         int
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
int Largest (PNODE first)
{
    int iLargest = 0;
    while(first != NULL)
    {
        if(first ->data > iLargest)
        {
            iLargest = first ->data;
        }
        first = first ->next;
    }
    return iLargest;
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
    int *ptr = NULL;
    PNODE head = NULL;

    printf("Enter size : \n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr ==NULL)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    printf("Enter elements :\n");
    for(iCnt =1; iCnt <= iSize; iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
            fprintf(stderr, "INVALID INPUT\n");
            return EXIT_FAILURE;
        }
    }
    for(iCnt =1; iCnt <= iSize; iCnt ++)
    {
        InsertLast(&head, ptr[iCnt]);
    }
    printf("Original linekd list \n");
    Display(head);

    printf("Largest element is %d\n", Largest(head));

    return EXIT_SUCCESS;
}

/*

...........................................................................................

                            Sample output

▲ Assignment_36 main › gcc a36_4.c -o myexe
▲ Assignment_36 main › ./myexe
Enter size : 
6
Enter elements :
10
39
20
35
75
24
Original linekd list 
| 10 | ->	| 39 | ->	| 20 | ->	| 35 | ->	| 75 | ->	| 24 | ->	NULL
Largest element is 75
▲ Assignment_36 main › ./myexe
Enter size : 
4
Enter elements :
45
35
75 
16
Original linekd list 
| 45 | ->	| 35 | ->	| 75 | ->	| 45 | ->	NULL
Largest element is 75
▲ Assignment_36 main › 

...........................................................................................

*/
