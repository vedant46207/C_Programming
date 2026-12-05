#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Product of digits
Description     : returns product of digits of a number 
Input           : int 
Output          : int
Author          : Vedant Barne
Date            : 6th dec 2026

...........................................................
*/
int productOfDigits(int iNo){
    static int iProduct =1;
    int iDigit =0;

    if(iNo != 0){
        iDigit = iNo%10;
        iProduct = iProduct*iDigit;

        iNo = iNo/10;
        productOfDigits(iNo);

    }

    return iProduct;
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
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    iRet = productOfDigits(iValue);
    printf("Product of digits is : %d\n", iRet);

    return EXIT_SUCCESS;
}

/*



Sample Output


Enter a number :
523
Product of digits is : 30
▲ Assignment_34 main › ./myexe
Enter a number :
23
Product of digits is : 6


*/