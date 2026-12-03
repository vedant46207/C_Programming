#include<stdio.h>
#include<stdlib.h>

int main(){
    int iValue1 =0;
    int iValue2 =0;

    printf("Enter first number :\n");
    if(scanf("%d", &iValue1)!= 1){
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter second number :\n");
    if(scanf("%d", &iValue2)!= 1){
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    if(iValue1 > iValue2){
        printf("%d is greater than %d\n", iValue1, iValue2);
    }
    else printf("%d is greater than %d\n", iValue2, iValue1);
    return EXIT_SUCCESS;

}