#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : Display Numbers
Description     : takes input from user and prints that number of numbers using recurrsion in reverse order
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void Display(int iNo){

    if(iNo >= 1){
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
int main(){
    int iValue =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "Invalid input\n");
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
5
5	4	3	2	1	
▲ Assignment_32 main › ./myexe
Enter a number :
3
3	2	1	

...........................................................
*/