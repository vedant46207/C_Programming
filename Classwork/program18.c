#include<stdio.h>
#include<stdlib.h>

int Maximum(int iNo1, int iNo2){
    if (iNo1 > iNo2 ) return iNo1 ;
    else return iNo2 ;
}
int main(){
    int iValue1 =0;
    int iValue2 =0;
    int iResult =0;

    printf("Enter first number : \n");
    if(scanf("%d", iValue1)!=1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }
    printf("Enter second number : \n");
    if(scanf("%d", iValue2)!=1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;
    }

    iResult = Maximum(iValue1, iValue2);
    printf("Maximum is : %d", iResult);
    return EXIT_SUCCESS;

}