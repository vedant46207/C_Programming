#include<stdio.h>
#include<stdlib.h>


typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;
/*

...........................................................................................
Function name :         Display
Description   :         Displays all elements
Input         :         pointer
Outout        :         Void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void Display(PNODE first)
{
    while(first!= NULL)
    {
        printf("| %d | -> ", first->data);
        first = first->next;
    }
    printf("NULL\n");
    
}
/*

...........................................................................................
Function name :         Count
Description   :         counts number of elements 
Input         :         pointer
Outout        :         int
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
int Count(PNODE first)
{
    int iCount =0;
    while(first!= NULL)
    {
        iCount ++;
        first = first->next;
    }
    return iCount;

}
/*

...........................................................................................
Function name :         intserfirst
Description   :         inserts node at first postion
Input         :         double pointer, integer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void InsertFirst(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));

    newnode ->data = iNo;
    newnode ->next = NULL;

    if(*first == NULL)
    {
        *first = newnode;
    }
    else 
    {
        newnode ->next = *first;
        *first = newnode;
    }
}
/*

...........................................................................................
Function name :         intserlast
Description   :         inserts node at last postion
Input         :         double pointer, integer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void InsertLast(PPNODE first, int iNo)
{
    PNODE newnode = NULL;
    newnode = (PNODE)malloc(sizeof(NODE));
    PNODE temp = NULL;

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
Function name :         delete first
Description   :         delets first node
Input         :         double pointer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }

    else if((*first)->next == NULL)
    {
        free(*first);
    }
    else 
    {
        temp = *first;
        *first = (*first)->next ;
        free(temp);
    }
}
/*

...........................................................................................
Function name :         delete last
Description   :         delets last node
Input         :         double pointer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }

    else if((*first)->next == NULL)
    {
        free(*first);
    }
    else 
    {
        temp = *first;
        while(temp->next->next != NULL)
        {
            temp =temp->next;
        }
        temp->next = NULL;
        free(temp->next);

    }
}

/*

...........................................................................................
Function name :         intser at position
Description   :         inserts node at postion
Input         :         double pointer, integer ,integer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize =0;
    iSize = Count(*first);

    if(iPos <=0 || iPos > iSize+1)
    {
        printf("INVALID POSITION \n");
        return;
    }

    if(iPos ==1)
    {
        InsertFirst(first, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else 
    {
        PNODE newnode = NULL;
        PNODE temp =NULL;
        int iCnt =0;
        newnode = (PNODE)malloc(sizeof(NODE));

        newnode ->data = iNo;
        newnode->next = NULL;

        temp = *first;
        for(iCnt =1 ;iCnt <= iPos-1; iCnt++)
        {
            temp = temp->next;
        }
        newnode ->next = temp->next;
        temp->next = newnode;
    }
}

/*

...........................................................................................
Function name :         delete at postion
Description   :         delets node at desired postion
Input         :         double pointer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize =0;
    iSize = Count(*first);

    if(iPos <=0 || iPos > iSize+1)
    {
        printf("INVALID POSITION \n");
        return;
    }

    if(iPos ==1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize+1)
    {
        DeleteLast(first);
    }
    else 
    {
        PNODE temp =NULL;
        PNODE target = NULL;
        temp = *first;
        int iCnt =0;

        for(iCnt=1; iCnt < iPos-1; iCnt++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = temp->next->next;
        free(target);

    }
}
/*

...........................................................................................
Function name :         smallest digit
Description   :         displays smallest digit of each node
Input         :         pointer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void SmallestDigit(PNODE first)
{
    int iNo =0;
    int iDigit = 0;
    int iSmall =0;
    while(first != NULL)
    {
        iSmall =first->data;
        iNo= first ->data;
        while(iNo != 0)
        {
            iDigit = iNo %10;
            if(iSmall < iDigit)
            {
                iSmall = iDigit;
            }
            iNo = iNo/10;
        }
        printf("%d\t", iSmall);
        first = first->next;
    }
    printf("\n");
}
int main()
{
    int iSize=0;
    int iCnt =0;
    int *ptr= NULL;
    PNODE head = NULL;

    printf("Enter size :\n");
    if(scanf("%d", &iSize)!=1)
    {
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int)*iSize);

    if(ptr ==NULL)
    {
        fprintf(stderr, "memory allocation failed \n");
        return EXIT_FAILURE; 
    }

    printf("Enter elemetns : \n");
    for(iCnt=0; iCnt <=iSize-1; iCnt++)
    {
        if(scanf("%d", &ptr[iCnt])!=1)
        {
            fprintf(stderr, "Invalid Input \n");
            return EXIT_FAILURE;
        }

        InsertLast(&head, ptr[iCnt]);
    }

    Display(head);

    SmallestDigit(head);
    return EXIT_SUCCESS;
}

/*


Sample output



▲ Assignment_38 main › gcc a38_4.c -o myexe
▲ Assignment_38 main › ./myexe
Enter size :
5
Enter elemetns : 
12
64
75
23
78
| 12 | -> | 64 | -> | 75 | -> | 23 | -> | 78 | -> NULL
1	6	7	2	7	
▲ Assignment_38 main › ./myexe
Enter size :
4
Enter elemetns : 
17
23
85
236
| 17 | -> | 23 | -> | 85 | -> | 236 | -> NULL
1	2	8	2	
▲ Assignment_38 main › 


*/