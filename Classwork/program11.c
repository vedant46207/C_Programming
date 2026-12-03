#include<stdio.h>
#include<stdlib.h>

int Addition(int iNo1, int iNo2 ){
    return iNo1 +iNo2; 
    
}
int main(){
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    printf("Enter first number : \n");
    if(scanf("%d", &iValue1)!= 1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter second number : \n");
    if(scanf("%d", &iValue2)!= 1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }

    iRet = Addition(iValue1, iValue2);
    printf("Addition is : %d\n", iRet);

    
    return EXIT_SUCCESS;
}