#include<stdio.h>
#include<stdlib.h>
/*
.................................................................

Function Name       : count 11 freq
Description         : takes n numbers from user and prints frequecy of of occurance of 11
Input               : address(pointer) of an integer , int
Output              : int
Author              : Vedant Kalidas Barne
Date                : 28/11/2026

.................................................................
*/
int count11freq(int arr[], int iLength){
    int iCount =0;
    int iCnt = 0;
    for(iCnt =0; iCnt <=iLength-1;iCnt++){
        if(arr[iCnt] == 11) iCount ++;
    }
    return iCount;
}
/*
.................................................................

                    ENTRY POINT

.................................................................
*/
int main(){
    int iSize =0;
    int *ptr = NULL;
    int iCnt =0;
    int iRet =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!= 1){
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE; 
    }
    
    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize-1 ; iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }

    iRet = count11freq(ptr , iSize);
    printf("11 occurs %d times\n", iRet);

    free(ptr);
    return EXIT_SUCCESS;
}
/*
.................................................................

        SAMPLE OUTPUT : 
EEnter number of elements :
4
Enter elements :
12
11
44
78
11 occurs 2 times


.................................................................
*/