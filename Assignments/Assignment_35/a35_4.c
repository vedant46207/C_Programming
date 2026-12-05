#include<stdio.h>
#include<stdlib.h>
/*
..................................................................................

Function name           :   Smallest Digit
Description             :   returns smallest digit of a number
Input                   :   int 
Output                  :   int
Author                  :   Vedant Kalidas Barne
Date                    :   6th dec 2026

..................................................................................
*/
int SmallestDigit(int iNo){
    static int iSmall = 9;
    int iDigit =0;
    if(iNo != 0){
        iDigit = iNo %10;
        if (iSmall > iDigit){
            iSmall = iDigit;
        }
        iNo = iNo/10;
        SmallestDigit(iNo);

    }
    return iSmall;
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


    iRet = SmallestDigit(iValue);
    printf("smallest digit in entered number is :%d\n", iRet);

    return EXIT_SUCCESS;
}
/*

Sample output


Enter a number :
87983
smallest digit in entered number is :3

*/