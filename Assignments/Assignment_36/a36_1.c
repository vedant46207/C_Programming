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
        while(temp->next != NULL)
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
Function name :         Search position
Description   :         returns first postion of entered number
Input         :         pointer, integer
Outout        :         int
Author        :         Vedant Kalidas Barne
Date          :         12/12/2026
...........................................................................................

*/
int SearchPostion(PNODE first, int iNo)
{
    int iCount =0;
    while(first != NULL)
    {
        iCount ++;
        if(first ->data == iNo ){
            return iCount;
        }
        first = first ->next ;
    }
    return -1;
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
    int iPos = 0;
    int iRet =0;


    printf("Enter size : \n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr= (int *)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        fprintf(stderr , "Memory allocation falied; \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt =1 ;iCnt <= iSize ; iCnt++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
            fprintf(stderr, "INVALID INPUT\n");
            return EXIT_FAILURE;
        }
    }
    printf("Enter element : \n");
    if(scanf("%d", &iPos)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    printf("Entered nodes : \n");
    for(iCnt =1 ;iCnt <= iSize ; iCnt++)
    {
        InsertLast(&head, ptr[iCnt]);
    }


    Display(head);
    iRet = SearchPostion(head , iPos);
    if(iRet == -1)
    {
        printf("Element not found \n");

    }
    else
    {
        printf("Element is present at postion : %d\n", iRet);
    }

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
Enter element : 
30
Entered nodes : 
| 10 | ->	| 20 | ->	| 30 | ->	| 40 | ->	| 50 | ->	NULL
Element is present at postion : 3
▲ Assignment_36 main › 



Enter size : 
4
Enter elements : 
24
53
36 
12
Enter element : 
11
Entered nodes : 
| 24 | ->	| 53 | ->	| 36 | ->	| 24 | ->	NULL
Element not found 
▲ Assignment_36 main › 

...........................................................................................

*/