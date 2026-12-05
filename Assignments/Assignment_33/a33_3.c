#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Display Numbers
Description     : takes input from user and prints sequence in revserse order
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void Display(int iNo){

    if(iNo >=1)
    {
        printf("%d\t", iNo);
        iNo --;
        Display(iNo);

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

    printf("Enter number :\n");
    if(scanf("%d", &iValue)!=1)
    {
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    Display(iValue);

    printf("\n");
    return EXIT_SUCCESS;
}
/*

SAMPLE OUTPUT



▲ Assignment_33 main › ./myexe
Enter number :
5
5	4	3	2	1	
▲ Assignment_33 main › ./myexe
Enter number :
2
2	1	
▲ Assignment_33 main › 

*/