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
    while(first != NULL)
    {
        printf("| %d | -> ", first ->data);
        first = first ->next;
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
    while(first != NULL)
    {
        iCount ++;
        first = first ->next;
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
        newnode->next = *first;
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
    int iCnt =0;
    PNODE temp = NULL;

    if(iPos <= 0 || iPos > iSize+1)
    {
        return;
    }
    if(iPos ==1)
    {
        InsertFirst(first,iNo);
    }
    else if (iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        PNODE newnode = NULL;
        newnode = (PNODE)malloc(sizeof(NODE));

        newnode ->data = iNo;
        newnode->next = NULL;

        for(iCnt =1; iCnt < iPos-1;iCnt++)
        {
            temp =temp ->next;
        }
        newnode ->next = temp->next;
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
    PNODE temp =NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first )->next == NULL )
    {
        free(*first);
    }
    else 
    {
        temp = *first;
        *first = (*first )->next ;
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
    PNODE temp =NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first )->next == NULL )
    {
        free(*first);
    }
    else 
    {
        temp = *first;
        while(temp ->next ->next != NULL)
        {
            temp =temp->next;
        }
        free(temp->next);
        temp->next = NULL;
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
    int iCnt =0;
    PNODE temp = NULL;
    PNODE target =NULL;

    if(iPos <= 0 || iPos > iSize)
    {
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    else 
    {
        temp = *first;
        for(iCnt=1 ;iCnt < iPos-1 ; iCnt++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target ->next;
        free(target);
    }
}
/*

...........................................................................................
Function name :         pallindrome
Description   :         displays all pallindromes
Input         :         pointer
Outout        :         void
Author        :         Vedant Kalidas Barne
Date          :         14/12/2026
...........................................................................................

*/
void DisplayPallindrome(PNODE first )
{
    int iNo =0;
    int iDigit =0;
    int iValue=0;
    int itemp = 0;

    while(first != NULL)
    {
        iValue=0;
        iNo = first ->data;
        itemp = iNo;
        while(iNo != 0)
        {
            iDigit = iNo%10;
            iValue = iValue*10 +iDigit;
            iNo = iNo/10;
        }
        if(iValue == itemp)
        {
            printf("%d\t", iValue);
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
    if(scanf("%d", &iSize)!= 1)
    {
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(sizeof(int)*iSize);
    if(ptr == NULL)
    {
        fprintf(stderr, "memory allocation falied\n");
        return EXIT_FAILURE;
    }

    printf("Enter elements : \n");
    for(iCnt =0 ;iCnt <= iSize-1 ; iCnt ++)
    {
        if(scanf("%d", &ptr[iCnt])!= 1)
        {
            fprintf(stderr, "Invalid Input\n");
            return EXIT_FAILURE;
        }  
        InsertLast(&head, ptr[iCnt]);
    }

    printf("Origianl Linked list : \n");
    Display(head);

    printf("Pallindrome nos : \n");
    DisplayPallindrome(head);

    return EXIT_SUCCESS;
}

/*


Sample output



▲ Assignment_38 main › gcc a38_2.c -o myexe
▲ Assignment_38 main › ./myexe
Enter size : 
5
Enter elements : 
141
24
44
125
74
Origianl Linked list : 
| 141 | -> | 24 | -> | 44 | -> | 125 | -> | 74 | -> NULL
Pallindrome nos : 
141	44	
▲ Assignment_38 main › ./myexe
Enter size : 
6
Enter elements : 
161
46
212
36
75
34
Origianl Linked list : 
| 161 | -> | 46 | -> | 212 | -> | 36 | -> | 75 | -> | 34 | -> NULL
Pallindrome nos : 
161	212	
▲ Assignment_38 main › 



*/