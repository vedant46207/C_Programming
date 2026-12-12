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
    while(first != NULL)
    {
        printf("| %d | ->\t", first->data);
        first = first ->next;
    }
    printf("NULL\n");
}
/*

...........................................................................................
Function name :         Summation
Description   :         returns sum of all nodes 
Input         :         pointer
Outout        :         int
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
int Summation(PNODE first)
{
    int iSum =0;
    while(first != NULL)
    {
        iSum = first->data +iSum;
        first = first ->next;
    }
    return iSum;
}
/*

...........................................................................................

                            Entry Point

...........................................................................................

*/
int main()
{
    int iSize =0;
    int *ptr= NULL;
    int iCnt =0;
    PNODE head = NULL;
    int iRet = 0;

    printf("Enter size : \n");
    if(scanf("%d", &iSize )!=1)
    {
        fprintf(stderr, "INVALID INPUT \n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int)*iSize) ;

    if(ptr == NULL)
    {
        fprintf(stderr , "memory allocation failed \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");

    for(iCnt =1 ;iCnt <= iSize ;iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
            fprintf(stderr, "INVALID INPUT");
            return EXIT_FAILURE;
        }
    }

    for(iCnt =1 ;iCnt <= iSize ;iCnt ++)
    {
        InsertLast(&head, ptr[iCnt]);
    }

    Display(head);
    iRet = Summation(head);

    printf("Summation of all data values of all nodes is : %d\n", iRet);
    return EXIT_SUCCESS;
}
/*

...........................................................................................

                            Sample output

Enter size : 
5
Enter elements : 
10
20
30
40
50
| 10 | ->	| 20 | ->	| 30 | ->	| 40 | ->	| 50 | ->	NULL
Summation of all data values of all nodes is : 150
▲ Assignment_36 main › 


Enter size : 
4
Enter elements : 
12
3
53
67
| 12 | ->	| 3 | ->	| 53 | ->	| 12 | ->	NULL
Summation of all data values of all nodes is : 80
▲ Assignment_36 main ›  

...........................................................................................

*/