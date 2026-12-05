#include<stdio.h>
#include<stdlib.h>
/*
..................................................................................

Function name           :   Reverses a number
Description             :   returns reversed number
Input                   :   int 
Output                  :   int
Author                  :   Vedant Kalidas Barne
Date                    :   6th dec 2026

..................................................................................
*/
int Revserse(int iNo){
    static int iRev = 0;
    int iDigit =0;
    if(iNo !=0){
        iDigit = iNo %10;

        iRev = (iRev*10)+iDigit;
        iNo= iNo/10;
        Revserse(iNo);
    }
    return iRev;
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


    iRet = Revserse(iValue);
    printf("Reversed number is :%d\n", iRet);

    return EXIT_SUCCESS;
}
/*

Sample output

Enter a number :
879
Reversed number is :978
▲ Assignment_35 main › ./myexe
Enter a number :
12345
Reversed number is :54321

*/