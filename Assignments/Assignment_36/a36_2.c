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
        *first = newnode ;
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
        printf("| %d | ->\t", first ->data);
        first = first ->next ;
    }
    printf("NULL\n");
}
/*

...........................................................................................
Function name :         Search position
Description   :         returns last postion of entered number
Input         :         pointer, integer
Outout        :         int
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
int returnLastOcc(PNODE first, int iNo)
{ 
    int iPos = 0;  
    int iCount =0;
    while(first != NULL)
    {
        iCount ++;
        if(first ->data == iNo)
        {
            iPos = iCount;
        }

        first = first ->next;
    }
    return iPos;
}
/*

...........................................................................................

                            Entry Point

...........................................................................................

*/
int main()
{   

    int iCnt =0;
    int iSize =0;
    int *ptr= NULL;
    PNODE head = NULL;
    int iPos =0;
    int iRet =0;


    printf("Enter size : \n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int) *iSize);
    if(ptr == NULL)
    {
        fprintf(stderr, "Failed to allocate memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt =1; iCnt <= iSize; iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
            fprintf(stderr, "INVALID INPUT\n");
            return EXIT_FAILURE;
        }
    }

    printf("Enter element to search : \n");
    if(scanf("%d", &iPos)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    for(iCnt =1; iCnt <= iSize; iCnt ++)
    {
        InsertLast(&head, ptr[iCnt]);
    }
    printf("ORIGINAL LL : \n");
    Display(head);

    iRet = returnLastOcc(head, iPos);
    printf("Entered element is present at postion : %d\n", iRet);



    return EXIT_SUCCESS;
}
/*

...........................................................................................

                            Sample output

▲ Assignment_36 main › gcc a36_2.c -o myexe
▲ Assignment_36 main › ./myexe
Enter size : 
5
Enter elements : 
10
20
30
40
10
Enter element to search : 
10
ORIGINAL LL : 
| 10 | ->	| 20 | ->	| 30 | ->	| 40 | ->	| 10 | ->	NULL
Entered element is present at postion : 5
▲ Assignment_36 main › ./myexe
Enter size : 
4
Enter elements : 
1
2
3
4
Enter element to search : 
3
ORIGINAL LL : 
| 1 | ->	| 2 | ->	| 3 | ->	| 1 | ->	NULL
Entered element is present at postion : 3
▲ Assignment_36 main › ./myexe
Enter size : 
4
Enter elements : 
1
2
1
3
Enter element to search : 
1
ORIGINAL LL : 
| 1 | ->	| 2 | ->	| 1 | ->	| 1 | ->	NULL
Entered element is present at postion : 4
▲ Assignment_36 main › 

...........................................................................................

*/