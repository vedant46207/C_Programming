#include<stdio.h>
#include<stdlib.h>

int main(){
    int iValue = 0;
    if(scanf("%d", &iValue ) != 1){
        printf("ERROR : Inavlid input \n");
        return EXIT_FAILURE;
    }
    printf("Valid Input\n");
    return EXIT_SUCCESS;
}