#include<stdio.h>
#include<stdlib.h>

/*
...........................................................

Function Name   : Factorial
Description     : returns factorial 
Input           : int 
Output          : int
Author          : Vedant Barne
Date            : 6th dec 2026

...........................................................
*/
int Factorial(int iNo){
    static int iFact =1;
    static int iCnt =1;
    if(iCnt <= iNo){
        iFact = iFact*iCnt;
        iCnt++;
        Factorial(iNo);
    }
    return iFact;
}
/*
...........................................................

                    ENTRY POINT

...........................................................
*/
int main(){
    int iValue =0;
    int iRet =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }

    iRet = Factorial(iValue);
    printf("factorial of entered number is : %d\n", iRet);

    return EXIT_SUCCESS;
}

/*

Sample output

Enter a number :
4
factorial of entered number is : 24
▲ Assignment_34 main › ./myexe
Enter a number :
5
factorial of entered number is : 120


*/