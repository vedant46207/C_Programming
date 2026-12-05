#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Display Alphabets
Description     : takes input from user and prints that number of alphabets using recurrsion starting from 'A'
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void Display(int iNo){
    static char ch = 'a';
    static int iCnt = 1;

    if(iCnt <= iNo){
        printf("%c\t", ch);
        iCnt ++;
        ch ++;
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
    
    printf("Enter number of alphabets :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "Invalid Input \n");
        return EXIT_FAILURE;

    }

    Display(iValue);

    printf("\n");

    return EXIT_SUCCESS;
}
/*
...........................................................

Sample Output

Enter number of alphabets :
5
a	b	c	d	e	
▲ Assignment_32 main › ./myexe
Enter number of alphabets :
6
a	b	c	d	e	f			

...........................................................
*/