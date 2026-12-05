#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Display characters
Description     : takes integer input from user and prints that number of alphabets in sequence starting from 'A'
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void DisplayChar(int iNo)
{
    static char ch = 'A';
    static int iCnt =1;

    if(iCnt <= iNo)
    {
        printf("%c\t", ch);
        iCnt++;
        ch ++;
        DisplayChar(iNo);
    }
}
/*
...........................................................

                    ENTRY POINT

...........................................................
*/
int main()
{
    int iValue =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1)
    {
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    DisplayChar(iValue);
    printf("\n");

    return EXIT_SUCCESS;
}
/*

SAMPLE OUTPUT


Enter a number :
4
A	B	C	D	
▲ Assignment_33 main › ./myexe
Enter a number :
6
A	B	C	D	E	F	
▲ Assignment_33 main › 



*/