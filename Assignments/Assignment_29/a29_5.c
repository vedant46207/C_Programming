#include<stdio.h>
#include<stdlib.h>
/*
.................................................................

Function Name       : count freq
Description         : takes n numbers and a number from user and check if that number is present in that set of numbers
Input               : address(pointer) of an integer , int
Output              : int
Author              : Vedant Kalidas Barne
Date                : 28/11/2026

.................................................................
*/
int countfreq(int arr[], int iLength, int value){
    int iCount =0;
    int iCnt = 0;
    for(iCnt =0; iCnt <=iLength-1;iCnt++){
        if(arr[iCnt] == value) iCount ++;
    }
    return iCount;
}
/*
.................................................................

                    ENTRY POINT

.................................................................
*/
int main(){
    int iSize =0;
    int *ptr = NULL;
    int iCnt =0;
    int iRet =0;
    int iValue =0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!= 1){
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE; 
    }
    
    
    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <= iSize-1 ; iCnt ++){
        if(scanf("%d", &ptr[iCnt])!=1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }
    printf("Enter number to search :\n");
    if(scanf("%d", &iValue)!=1){
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE;
    }

    iRet = countfreq(ptr , iSize, iValue);
    printf("%d occurs %d times\n",iValue, iRet);

    free(ptr);
    return EXIT_SUCCESS;
}
/*
.................................................................

        SAMPLE OUTPUT : 
Enter number of elements :
6
Enter elements :
1
2
3
4
5
6
Enter number to search :
2
2 occurs 1 times
▲ Assignment_29 main › ./myexe
Enter number of elements :
6
Enter elements :
12
43
56
34
43
57
Enter number to search :
43
43 occurs 2 times


.................................................................
*/