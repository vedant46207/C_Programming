#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Display Numbers
Description     : takes input from user and prints that number of numbers using recurrsion starting from 1
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void Display(int iNo){
    static int iCnt =1;

    if(iCnt <= iNo){
        printf("%d\t", iCnt);
        iCnt ++;
        Display(iNo);
    }
}
/*
...........................................................

                    ENTRY POINT

...........................................................
*/
int main(){
    int iValue =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr , "Invalid Input \n");
        return EXIT_FAILURE;
    }

    Display(iValue);

    printf("\n");

    return EXIT_SUCCESS;
}
/*
...........................................................

Sample Output

Enter a number :
4
1	2	3	4	
▲ Assignment_32 main › ./myexe
Enter a number :
7
1	2	3	4	5	6	7	

...........................................................
*/