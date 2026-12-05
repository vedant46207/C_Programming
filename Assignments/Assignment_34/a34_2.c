#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : return Sum 
Description     : returns sum of digits
Input           : int 
Output          : int
Author          : Vedant Barne
Date            : 5th dec 2026

...........................................................
*/
int SumDigits(int iNo)
{
    static int iSum =0;
    static int iCnt =1;
    int idigit =0;

    if(iCnt <= iNo)
    {   
        idigit = iNo%10;
        iSum = idigit+iSum;
        SumDigits(iNo/10);
    }
    return iSum;
}
/*
...........................................................

                    ENTRY POINT

...........................................................
*/
int main()
{
    int iValue =0;
    int iRet =0;

    printf("Enter a number :\n");
    if(scanf("%d", &iValue)!=1)
    {
        fprintf(stderr, "Invalid Input\n");
        return EXIT_FAILURE;
    }

    iRet = SumDigits(iValue);
    printf("Sum of digits is : %d\n", iRet);

    return EXIT_SUCCESS;
}

/*

Sample Output



Enter a number :
879
Sum of digits is : 24
▲ Assignment_34 main › ./myexe
Enter a number :
141
Sum of digits is : 6



*/