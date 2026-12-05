#include<stdio.h>
#include<stdlib.h>
/*
..................................................................................

Function name           :   count spaces
Description             :   counts number of spaces
Input                   :   string 
Output                  :   int
Author                  :   Vedant Kalidas Barne
Date                    :   6th dec 2026

..................................................................................
*/
int CountSpaces(char sValue[]){
    static int iCnt =0;
    static int iCount =0;

    if(sValue[iCnt]!= '\0'){
        if(sValue[iCnt] == ' '){
            iCount ++;
        }
        iCnt ++;
        CountSpaces(sValue);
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

    iRet = CountSpaces(sValue);
    printf("Number of spaces :%d\n", iRet);

    return EXIT_SUCCESS;
}
/*

Sample output


Enter a string :
Vedant Barne
Number of spaces :1
▲ Assignment_35 main › ./myexe
Enter a string :
Hello Wo rl d
Number of spaces :3

*/