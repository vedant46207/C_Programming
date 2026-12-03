#include<stdio.h>
#include<stdlib.h>

float Avg (int iNo1 , int iNo2){
    float avg = (float )iNo1 / (float )iNo2; 
    return avg ;
}
int main(){
    int iValue1 =0;
    int iValue2 =0;
    float fResult = 0.0f;

    printf("Enter first number :\n");
    if(scanf("%d", iValue1)!=1){
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter second number :\n");
    if(scanf("%d", iValue2)!=1){
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    fResult = Avg (iValue1, iValue2);
    printf("avg is %f\n", fResult);

    return EXIT_SUCCESS;
}