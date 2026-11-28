#include<stdio.h>
#include<stdlib.h>

/*
..................................................................................

Function name           :   returns index of entered number
Description             :   takes n input from user and a number from user and returns last occurance of index of that number among those n numbers
Input                   :   int address(pointer), int , int
Output                  :   int
Author                  :   Vedant Kalidas Barne
Date                    :   28/11/2026

..................................................................................
*/

int returnIndex(int arr[], int iLength, int value){
    int iIndex = 0;
    int iCnt =0;
    for(iCnt =0; iCnt <= iLength-1; iCnt++){
        if(arr[iCnt] == value){
            iIndex = iCnt ;
        }
        else {
            iIndex = -1;
        }

    }
    return iIndex;
}
/*
..................................................................................

                        ENTRY POINT

..................................................................................
*/
int main(){
    int iSize =0; 
    int iRet =0;
    int iCnt = 0;
    int *ptr = NULL;
    int iValue =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!= 1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize* sizeof(int));
    if(ptr ==NULL){
        fprintf(stderr, "ERROR : Falied to allocate memory \n");
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize-1 ; iCnt++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }
    printf("Enter elements you want to search :\n");
    if(scanf("%d", &iValue)!= 1){
        fprintf(stderr , "ERROR : Invalid Input \n");
        return EXIT_FAILURE;
    }

    iRet = returnIndex(ptr , iSize, iValue);
    if(iRet >=0){
            printf("%d is present at index %d\n", iValue, iRet);

    }else {
        printf("elements not present \n");
    }
    free(ptr);

    return EXIT_SUCCESS;

}
/*
..................................................................................

                    SAMPLE OUTPUT

Enter number of elements :
5
Enter elements :
12
53
56
63
12
Enter elements you want to search :
12
12 is present at index 4
▲ Assignment_30 main › ./myexe
Enter number of elements :
7
Enter elements :
35
57
23
77
24
67
23
Enter elements you want to search :
11
elements not present 

..................................................................................
*/