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
void InsertLast(PPNODE first, int iNo)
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
        while(temp->next != NULL)
        {
            temp = temp ->next;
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
Function name :         Display perfect
Description   :         displays nodes with perfect int as data 
Input         :         pointer
Outout        :         void 
Author        :         Vedant Kalidas Barne
Date          :         13/12/2026
...........................................................................................

*/
void DisplayPerfect(PNODE first)
{
    int iSumD =0;
    int iNo =0;
    int iCnt =0;
    int iDivisor =0;

    while(first != NULL)
    {
        iNo = first ->data;
        iSumD = 0;
        for(iCnt =1; iCnt <= iNo/2; iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                iSumD = iSumD + iCnt;
            }
            if(iSumD == iNo)
            {
            printf("| %d |\t", iNo);
            }
        }

        
        first = first ->next;
    }
    printf("\n");
}
/*

...........................................................................................

                            Entry Point

...........................................................................................

*/
int main()
{
    int iSize =0;
    int *ptr = NULL;
    int iCnt =0;
    PNODE head = NULL;

    printf("Enter size : \n");
    if(scanf("%d", &iSize)!=1 )
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int)*iSize);
    if(ptr == NULL)
    {
        fprintf(stderr, "Memory allocation failed\n");
        return EXIT_FAILURE;
    }   
    printf("Enter elements : \n");


    for(iCnt =0; iCnt <= iSize-1 ;iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1 )
        {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
        }
    }
    for(iCnt =0; iCnt <= iSize-1 ;iCnt ++)
    {
        InsertLast(&head, ptr[iCnt]);
    }
    printf("Original entered array :\n");

    Display(head);

    printf("Perfect numbers are :\n");
    DisplayPerfect(head);

    free(ptr);
    



    return EXIT_SUCCESS;
}
/*

...........................................................................................

                            Sample output



▲ Assignment_37 main ✕ › ./myexe
Enter size : 
4
Enter elements : 
6
35
28
12
Original entered array :
| 6 | ->	| 35 | ->	| 28 | ->	| 12 | ->	NULL
Perfect numbers are :
| 6 |	| 28 |	
▲ Assignment_37 main › 

...........................................................................................

*/
