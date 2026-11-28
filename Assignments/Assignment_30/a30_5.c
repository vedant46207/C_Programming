#include<stdio.h>
#include<stdlib.h>

/*
..................................................................................

Function name       : print odd range 
Description         : takes n numbers from user and takes a range from user and prints numbers form that range 
Input               : integer address , int ,int ,int 
Output              : Void
Author              : Vedant Kalidas Barne
Date                : 29/11/2026     
..................................................................................
*/
void printOddRange(int arr[], int iLength, int iStart, int iEnd){
    int iCnt =0;
    printf("Odd elements in entered range are :\n");
    for(iCnt =0; iCnt <= iLength-1 ; iCnt ++){
        if(arr[iCnt ] >= iStart && arr[iCnt ]<= iEnd ){
            if(arr[iCnt] %2 != 0){
                printf("%d\n", arr[iCnt]);
            }
        }
    }
}
/*
..................................................................................


                ENTRY POINT


..................................................................................
*/
int main(){
    int iSize =0;
    int *ptr = NULL;
    int iStart =0;
    int iEnd =0;
    int iCnt =0;

    printf("Enter number of elements : \n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements :\n");
    for(iCnt =0; iCnt <=iSize-1; iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }


    printf("Enter start :\n");
    if(scanf("%d", &iStart)!= 1){
        fprintf(stderr, "ERROR : Invalid input ");
        return EXIT_FAILURE;
    }
    printf("Enter end :\n");
    if(scanf("%d", &iEnd)!= 1){
        fprintf(stderr, "ERROR : Invalid input ");
        return EXIT_FAILURE;
    }

    printOddRange(ptr ,iSize,iStart,iEnd);
    free (ptr);

    return EXIT_SUCCESS;
}
/*
..................................................................................

            SAMPLE OUTPUT

Enter number of elements : 
6
Enter elements :
45
56
64
12
43
09
Enter start :
40
Enter end :
70
Elements in entered range are :
45
43
..................................................................................
*/