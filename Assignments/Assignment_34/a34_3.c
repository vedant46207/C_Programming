#include<stdio.h>
#include<stdlib.h>
/*
...........................................................

Function Name   : string length
Description     : returns length of string
Input           : string 
Output          : int
Author          : Vedant Barne
Date            : 6th dec 2026

...........................................................
*/
int strLenX(char sValue[]){
    static int iCount =0;

    while(sValue[iCount]!= '\0'){
        iCount ++;
        strLenX(sValue);
    }

    return iCount;


}
/*
...........................................................

                    ENTRY POINT

...........................................................
*/
int main()
{
    char sValue[40];
    int iRet =0;

    printf("Enter a string :\n");
    if(scanf("%[a-zA-Z ]s", sValue)!=1)
    {
        fprintf(stderr ,"Invalid Input\n");
        return EXIT_FAILURE;
    }

    iRet = strLenX(sValue);
    printf("Length of string is : %d\n",iRet );

    

    return EXIT_SUCCESS;
}

/*


Sample output


Enter a string :
Vedant
Length of string is : 6
▲ Assignment_34 main › ./myexe
Enter a string :
Hello
Length of string is : 5



*/