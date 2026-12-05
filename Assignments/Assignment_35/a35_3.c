#include<stdio.h>
#include<stdlib.h>
/*
..................................................................................

Function name           :   count small char
Description             :   counts number of small characters
Input                   :   string 
Output                  :   int
Author                  :   Vedant Kalidas Barne
Date                    :   6th dec 2026

..................................................................................
*/
int countSmall(char sValue[]){
    static int iCnt =0;
    static int iCount =0;

    if(sValue[iCnt]!= '\0'){
        if(sValue[iCnt] > 'a' && sValue[iCnt]< 'z'){
            iCount ++;
        }
        iCnt ++;
        countSmall(sValue);
    }
    return iCount ;
}
/*
..................................................................................

                        ENTRY POINT

..................................................................................
*/
int main(){
    char sValue[40];
    int iRet =0;

    printf("Enter a string :\n");
    if(scanf("%39[a-zA-Z ]s", sValue)!=1){
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    iRet = countSmall(sValue);
    printf("Number of small char :%d\n", iRet);

    return EXIT_SUCCESS;
}
/*

Sample output


Enter a string :
HElloWOrlD
Number of small char :5

*/