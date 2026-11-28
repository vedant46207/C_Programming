#include<stdio.h>
#include<stdlib.h>
/*

..............................................................................

Function name           : displays sum of digits 
Description             :  displays sum of digits of each number among all n numbers
Input                   : integer address, int 
Output                  : void
Author                  : Vedant Kalidas Barne
Date                    : 29/11/2026

..............................................................................

*/
void SumOfEachDigitforN(int arr[], int iLength){
    int iCnt =0; 
    printf("...........................\n");
    for(iCnt =0; iCnt <= iLength-1; iCnt ++){
        int iDigit =0;
        int iSum =0;
        while (arr[iCnt ]!= 0){
            iDigit = arr[iCnt ]%10;
            iSum = iSum+iDigit;
            arr[iCnt ] = arr[iCnt ]/10;
        }
        printf("%d\n", iSum);
    }
}
/*

..............................................................................

                ENTRY POINT
..............................................................................

*/
int main()
{
    int iSize =0;
    int *ptr = NULL;
    int iCnt =0;

    printf("Enter numbers of elements :\n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Input\n");
        free(ptr );
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize -1 ; iCnt++){
        if(scanf("%d", &ptr[iCnt])!=1 ){
            fprintf(stderr, "ERROR : Invalid Input \n");
            free(ptr);
            return EXIT_FAILURE;
        }
    }
    SumOfEachDigitforN(ptr , iSize);
    free(ptr);
    return EXIT_SUCCESS;
}
/*
........................................................................



                SAMPLE OUTPUT


Enter numbers of elements :
6
Enter elements :
8225
665
3
76
835
143
...........................
17
17
3
13
16
8
........................................................................
*/