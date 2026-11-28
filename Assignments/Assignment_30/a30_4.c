#include<stdio.h>
#include<stdlib.h>

/*
..................................................................................

Function name           :   Prints elements within entered range
Description             :   takes n input from user and takes range from user and prints elements within range from n numbers 
Input                   :   int address(pointer), int , int ,int ,int
Output                  :   void
Author                  :   Vedant Kalidas Barne
Date                    :   29/11/2026

..................................................................................
*/
void printRange(int arr[], int iLength, int iStart, int iEnd){
    int iCnt =0;
    printf("Elements in entered range are :\n");
    for(iCnt =0; iCnt <=iLength-1; iCnt++){
        if(arr[iCnt]>= iStart && arr[iCnt] <= iEnd){
            printf("%d\n", arr[iCnt]);
        }
    }
}
/*
..................................................................................


                    ENTRY POINT


..................................................................................
*/
int main(){
    int iSize = 0;
    int iStart =0;
    int iEnd =0;
    int *ptr = NULL;
    int iCnt =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Failed to allocate memory \n");
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize-1; iCnt++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input \n");
            return EXIT_FAILURE;
        }
    }
    printf("Enter start :\n");
    if(scanf("%d", &iStart)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter end :\n");
    if(scanf("%d", &iEnd)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printRange(ptr ,iSize, iStart, iEnd);
    free(ptr);


    return EXIT_SUCCESS;
}
/*
..................................................................................

                        SAMPLE OUTPUT

Enter number of elements :
6
Enter elements :
53
47
51 
34 
65
23
Enter start :
40
Enter end :
60
Elements in entered range are :
53
47
51

..................................................................................

*/