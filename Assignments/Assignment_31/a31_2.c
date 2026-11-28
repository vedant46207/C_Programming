#include<stdio.h>
#include<stdlib.h>

/*

..............................................................................

Function name           : smallest Number
Description             : takes n number from user and prints smallest number among them
Input                   : integer address, int 
Output                  : int
Author                  : Vedant Kalidas Barne
Date                    : 29/11/2026

..............................................................................

*/
int smallNum(int arr[], int iLength){
    int iSmall = arr[0];
    int iCnt =0;
    for(iCnt =0; iCnt <= iLength-1 ; iCnt ++){
        if(arr[iCnt] < iSmall){
            iSmall = arr[iCnt];
        }
    }
    return iSmall;
}
/*

..............................................................................

                ENTRY POINT
..............................................................................

*/
int main(){
    int iSize =0;
    int iLength =0;
    int iCnt =0;
    int *ptr = NULL;
    int iRet =0;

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

    printf("Enter elemetns :\n");
    for(iCnt =0; iCnt <=iSize-1 ;iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input \n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }

    
    iRet = smallNum(ptr ,iSize);
    printf("Smalled number is : %d\n", iRet);
    free(ptr);

    return EXIT_SUCCESS;
}
/*
..............................................................................


                        SAMPLE OUTPUT


Enter number of elements :
6
Enter elemetns :
85
66
3
66
93
88
Smalled number is : 3


..............................................................................
*/