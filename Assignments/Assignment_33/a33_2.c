#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Display Numbers
Description     : takes input from user and prints sequence
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void Display(int iNo)
{
    static int iCnt =1;
    if(iCnt <= 1)
    {
        printf("%d\t", iCnt);
        iCnt++;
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
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    Display(iValue);
    printf("\n");
    return EXIT_SUCCESS;
}
/*

SAMPLE OUTPUT



Enter a number :
5
5	4	3	2	1	
▲ Assignment_33 main › ./myexe
Enter a number :
4
4	3	2	1	


*/