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
Function name :         even summation
Description   :         returns summation of all even data
Input         :         pointer
Outout        :         void 
Author        :         Vedant Kalidas Barne
Date          :         13/12/2026
...........................................................................................

*/
int EvenSummation(PNODE first)
{
    int iSum =0;
    int temp =0;
    while(first != NULL)
    {
        temp = first ->data;
        if(temp %2 == 0)
        {
            iSum = iSum +temp;
        }
        first = first->next;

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
    int iCnt =0;
    int *ptr = NULL;
    PNODE head = NULL;
    int iRet =0;

 
    printf("Enter size :\n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;

    }

    ptr = (int *)malloc(sizeof(int) *iSize);
    if(ptr == NULL){
        {
            fprintf(stderr, "memory allocation failed\n");
            return EXIT_FAILURE;
        }
    }

    printf("Enter elemtns : \n");
    for(iCnt =0; iCnt <= iSize-1; iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;

        }
        InsertLast(&head, ptr[iCnt]);
    }
    printf("Original LL\n");
    Display(head);  
    iRet = EvenSummation(head);
    printf("Summation of all even data is : %d\n",iRet );
    
        
    return EXIT_SUCCESS;
}
/*

...........................................................................................

                            Sample output



Enter size :
5
Enter elemtns : 
1
2
3
4
5
Original LL
| 1 | ->	| 2 | ->	| 3 | ->	| 4 | ->	| 5 | ->	NULL
Summation of all even data is : 6
▲ Assignment_37 main › ./myexe
Enter size :
4
Enter elemtns : 
12
53
64
18
Original LL
| 12 | ->	| 53 | ->	| 64 | ->	| 18 | ->	NULL
Summation of all even data is : 94
▲ Assignment_37 main › 

...........................................................................................

*/