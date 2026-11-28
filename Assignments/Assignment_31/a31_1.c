#include<stdio.h>
#include<stdlib.h>

/*

..............................................................................

Function name           : largest Number
Description             : takes n number from user and prints largest of those numbers 
Input                   : integer address, int , int ,int 
Output                  : int
Author                  : Vedant Kalidas Barne
Date                    : 29/11/2026

..............................................................................

*/
int largestNum(int arr[], int iLen){
    int iCnt =0;
    int iL =0;
    for(iCnt =0; iCnt <= iLen -1 ; iCnt ++){
        if(arr[iCnt ]> iL) iL = arr[iCnt];
    }
    return iL;
}
/*

..............................................................................

                ENTRY POINT
..............................................................................

*/
int main(){
    int iSize =0;
    int *ptr = NULL;
    int iCnt =0;
    int iRet =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr , "ERROR : Memory allocation Falied \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements :\n");
    for(iCnt = 0; iCnt <= iSize-1 ; iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input \n");
            free (ptr );
            return EXIT_FAILURE;
        }
    }

    iRet = largestNum(ptr , iSize); 
    printf("Largest elements is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
/*
..............................................................................


                        SAMPLE OUTPUT


Enter number of elements :
6
Enter elements :
85
66
3
66
93
88
Largest elements is : 93


..............................................................................
*/