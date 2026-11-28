#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
/*
..................................................................................

Function name           :   checks if number is there in sequence
Description             :   takes n input from user and a number from user and checks if the number is there among those n numbers 
Input                   :   int address(pointer), int , int
Output                  :   bool
Author                  :   Vedant Kalidas Barne
Date                    :   28/11/2026

..................................................................................
*/
bool checkNo(int arr[], int iLength, int value){
    bool bFlag = false;
    int iCnt =0;

    for(iCnt=0; iCnt <= iLength-1; iCnt ++){
        if(arr[iCnt ] == value) bFlag = true;
    }
    return bFlag;
}
/*
..................................................................................

                        ENTRY POINT

..................................................................................
*/
int main(){
    int iSize =0;
    int iCnt =0;
    int iValue =0;
    int *ptr = NULL;
    bool bRet = false;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    ptr = (int *)malloc(iSize *sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize-1; iCnt++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Falied to allocate memory\n");
            return EXIT_FAILURE;
        }
    }
    printf("Enter element you want to search :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;

    }

    bRet = checkNo(ptr ,iSize, iValue);
    if(bRet == true )printf("TRUE\n");
    else printf("FALSE\n");

     
    return EXIT_SUCCESS;
}
/*
..................................................................................

                    SAMPLE OUTPUT

Enter number of elements :
6
Enter elements :
34
54
75
34
66
43
Enter element you want to search :
34
TRUE

..................................................................................
*/