#include<stdio.h>
#include<stdlib.h>

//problem 4 solved 

int Addition (int iNo1 , int iNo2 ){

    return iNo1+iNo2 ;
}
int main(){
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet = 0;

    printf("Enter first number : \n");
    scanf("%d", &iValue1);
    printf("Enter second number : \n");
    scanf("%d", &iValue2);

    iRet = Addition(iValue1, iValue2);
    printf("Addition is : %d\n", iRet);

    return EXIT_SUCCESS;
}
/*
Enter first number : 
45
Enter second number : 
12
Addition is : 57
▲ Classwork main › 
*/