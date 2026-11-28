#include<stdio.h>
#include<stdlib.h>
/*

..............................................................................

Function name           : display 3 digit numbers 
Description             : takes n number from user and prints 3 digit numbers 
Input                   : integer address, int 
Output                  : void
Author                  : Vedant Kalidas Barne
Date                    : 29/11/2026

..............................................................................

*/
void display3digitnumbers(int arr[], int iLength){
    int iCnt =0;
    printf("3 digit numbers are : \n");
    for(iCnt =0; iCnt <= iLength-1; iCnt ++){
        int idigit =0;
        int iCount =0;
        int temp =0;
        temp = arr[iCnt];
        while(arr[iCnt ] != 0){
            arr[iCnt] = arr[iCnt ]/10 ;
            iCount ++; 
        }
        if(iCount ==3){
            printf("%d\n", temp); 
        }
    }
}
/*

..............................................................................

                ENTRY POINT
..............................................................................

*/
int main(){
    int iSize =0;
    int *ptr ;
    int iCnt =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR: Memory allocation falied \n");
        return EXIT_FAILURE;
    }

    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize -1 ; iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }

    display3digitnumbers(ptr ,iSize);

    free(ptr);
    return EXIT_SUCCESS;
}
/*
..............................................................................


                        SAMPLE OUTPUT


Enter number of elements :
6
Enter elements :
353
135
3567
3546
3
35
3 digit numbers are : 
353
135


..............................................................................
*/