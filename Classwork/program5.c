#include<stdio.h>
#include<stdlib.h>

// problem 3 fixed

int main(){

    int iValue1 = 0;
    int iValue2 = 0;
    int iResult = 0;

    printf("Enter first number : \n");
    scanf("%d", &iValue1);
    printf("Enter second number : \n");
    scanf("%d", &iValue2);

    iResult = iValue1 + iValue2 ;
    printf("Addition is : %d\n", iResult);
    return  EXIT_SUCCESS ;
}
/*
Enter first number : 
12
Enter second number : 
14
Addition is : 26
*/