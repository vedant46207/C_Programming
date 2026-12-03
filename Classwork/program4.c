#include<stdio.h>
#include<stdlib.h>

//problem 2 solved

int main(){

    int iValue1, iValue2, iResult ;

    printf("Enter first number : \n");
    scanf("%d", &iValue1);
    printf("Enter second number : \n");
    scanf("%d", &iValue2);

    iResult = iValue1+iValue2; 
    printf("%d\n",iResult );

    return EXIT_SUCCESS;

}
/*
Enter first number : 
10
Enter second number : 
11
21

▲ Classwork main › ./myexe
Enter first number : 
22
Enter second number : 
34
56
*/