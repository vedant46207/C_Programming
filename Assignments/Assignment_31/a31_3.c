#include<stdio.h>
#include<stdlib.h>
/*

..............................................................................

Function name           : return difference 
Description             : takes n number from user and returns difference of largest and smallest element
Input                   : integer address, int 
Output                  : int
Author                  : Vedant Kalidas Barne
Date                    : 29/11/2026

..............................................................................

*/
int diff(int arr[], int iLength){
    int iCnt =0;
    int iSmall=arr[0];
    int iLarge =arr[0];
    for(iCnt =0; iCnt <= iLength-1; iCnt ++){
        if(arr[iCnt]>iLarge ) iLarge = arr[iCnt];
        if(arr[iCnt ]<iSmall) iSmall = arr[iCnt];
    }
    return (iLarge-iSmall);
}
/*

..............................................................................

                ENTRY POINT
..............................................................................

*/
int main(){
    int iSize =0;
    int iRet =0;
    int *ptr = NULL;
    int iCnt =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize )!=1){
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE;
    }
    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Memory allocation failed \n");
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt = 0; iCnt <= iSize -1 ; iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input \n");
            free(ptr );
            return EXIT_FAILURE;
        }
    }

    iRet = diff(ptr , iSize);
    printf("Difference between largest and smallest elements is : %d \n",iRet );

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
Difference between largest and smallest elements is : 90 


..............................................................................
*/