#include<stdio.h>
#include<stdlib.h>

int main(){
    int iValue =0;
    printf("Enter a number \n");
    if(scanf("%d", &iValue)!=1 ){
        fprintf(stderr , "ERROR : Invalid inpput");
        return EXIT_FAILURE;
    }
    printf("Valid input\n");
    return EXIT_SUCCESS;
}