#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool checkEvenOdd(int iNo){
    return (iNo%2 == 0);
}
int main(){

    int iValue = 0;
    int bRet =0;

    printf("Enter number :\n");
    if(scanf("%d", &iValue)!= 1){
        fprintf(stderr, "INVALID INPUT\n");
        return EXIT_FAILURE;
    }
    bRet = checkEvenOdd(iValue);
    if(bRet == true ) printf("EVEN\n");
    else printf("ODD\n");

    return EXIT_SUCCESS;
}