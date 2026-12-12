#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;

}NODE, *PNODE, **PPNODE;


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
void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | ->\n", first ->data);
        first = first ->next;
    }
    printf("NULL\n");
}

int EvenSummation(PNODE first)
{
    int iSum =0;
    while(first != NULL)
    {
        if((first ->data) %2 == 0)
        {
            iSum = iSum +(first->data);
        }

    }
    return iSum;
}
int main()
{
    int iSize =0;
    int iCnt =0;
    int *ptr = NULL;
    PNODE head = NULL;
 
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
    printf("Summation of all even data is : %d\n", EvenSummation(head));
    
        
    return EXIT_SUCCESS;
}