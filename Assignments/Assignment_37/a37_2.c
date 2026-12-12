#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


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

    newnode = (PNODE ) malloc (sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next =NULL;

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
    int iNo =0;
    while(first != NULL)
    {
        
        printf("| %d | ->\t", first ->data);
        first = first ->next;
    }
    printf("NULL\n");
}
/*

...........................................................................................
Function name :         Display prime
Description   :         displays prime data from nodes
Input         :         pointer
Outout        :         void 
Author        :         Vedant Kalidas Barne
Date          :         13/12/2026
...........................................................................................

*/
void DisplayPrime(PNODE first)
{
    int iCnt=0;
    int iNo =0;
    bool checkPrime = false;;

    while(first != NULL)
    {
        checkPrime = true;
        iNo = first ->data;
        for(iCnt =2; iCnt<=iNo/2;iCnt ++ )
        {
            if(iNo % iCnt ==0)
            {
                checkPrime = false;
                break;
            }
        }
        if(checkPrime == true)
        {
            printf("| %d |\t", first->data);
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
    PNODE head = NULL;
    int iSize =0;
    int iCnt =0;
    int *ptr = NULL;

    printf("Enter size : \n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int)*iSize);

    if(ptr == NULL)
    {
        fprintf(stderr, "Memory allocation failed \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements :\n");
    for(iCnt = 0; iCnt <= iSize-1; iCnt++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
        }

        InsertLast(&head, ptr[iCnt]);

    }
    Display(head);
    DisplayPrime(head);

    free(ptr);

    return EXIT_SUCCESS;
}
/*

...........................................................................................

                            Sample output



Enter size : 
5
Enter elements :
1
2
3
4
5
| 1 | ->	| 2 | ->	| 3 | ->	| 4 | ->	| 5 | ->	NULL
| 1 |	| 2 |	| 3 |	| 5 |	
▲ Assignment_37 main › ./myexe
Enter size : 
5
Enter elements :
3
4
12
17
21
| 3 | ->	| 4 | ->	| 12 | ->	| 17 | ->	| 21 | ->	NULL
| 3 |	| 17 |	
▲ Assignment_37 main › 

...........................................................................................

*/