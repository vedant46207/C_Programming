#include<stdio.h>
#include<stdlib.h>
/*
..................................................................................

Function name           :   Largest Digit
Description             :   returns Largest digit of a number
Input                   :   int 
Output                  :   int
Author                  :   Vedant Kalidas Barne
Date                    :   6th dec 2026

..................................................................................
*/
int LargestDigit(int iNo){
    static int iLarge = 0;
    int iDigit =0;
    if(iNo != 0){
        iDigit = iNo %10;
        if (iLarge < iDigit){
            iLarge = iDigit;
        }
        iNo = iNo/10;
        LargestDigit(iNo);

    }
    return iLarge;
}
/*
..................................................................................

                        ENTRY POINT

..................................................................................
*/
int main(){
    int iValue =0;
    int iRet =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }


    iRet = LargestDigit(iValue);
    printf("Largest digit in entered number is :%d\n", iRet);

    return EXIT_SUCCESS;
}
/*

Sample output


Enter a number :
87983
Largest digit in entered number is :9

*/