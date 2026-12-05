#include<stdio.h>
#include<stdlib.h>

/*
...........................................................

Function Name   : Display Stars
Description     : takes input from user and prints that number of stars using recurrsion
Input           : int 
Output          : void
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
void DisplayStar(int iNo){
    static int iCnt =1;

    if(iCnt <= iNo){
        printf("*\t");
        iCnt++;
        DisplayStar(iNo);
    }
}
/*
...........................................................

                    ENTRY POINT

...........................................................
*/
int main()
{
    int iValue=0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "Invalid Input");
        return EXIT_FAILURE;
    }
    DisplayStar(iValue);
    printf("\n");

    return EXIT_SUCCESS;

}

/*
...........................................................

Sample Output

Enter a number :
5
*	*	*	*	*	
▲ Assignment_32 main › ./myexe
Enter a number :
4
*	*	*	*	

...........................................................
*/