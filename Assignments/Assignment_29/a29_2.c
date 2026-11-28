#include<stdio.h>
#include<stdlib.h>
/*
.................................................................

Function Name       : differnce in freq of even and off
Description         : takes n numbers from user and returns differnece in frequencies of even and odd
Input               : address(pointer) of an integer , int
Output              : int
Author              : Vedant Kalidas Barne
Date                : 28/11/2026

.................................................................
*/
int diffFreqEvenOdd(int arr[], int iLength){
    int idiff = 0;
    int ievenCount=0;
    int ioddCount =0;
    int iCnt = 0;
    for(iCnt =0; iCnt <=iLength-1;iCnt++){
        if(arr[iCnt]%2 == 0) ievenCount++;
        else ioddCount++;

    }
    idiff= ievenCount- ioddCount; 
    return idiff;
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

    iRet = diffFreqEvenOdd(ptr , iSize);
    printf("Difference in freq of even and odd : %d\n", iRet);

    free(ptr);
    return EXIT_SUCCESS;
}
/*
.................................................................

        SAMPLE OUTPUT : 
Enter number of elements :
4
Enter elements :
1
2
3
4
Difference in freq of even and odd : 0
▲ Assignment_29 main › ./myexe
Enter number of elements :
5
Enter elements :
1
2
3
4
5
Difference in freq of even and odd : -1
▲ Assignment_29 main › ./myexe
Enter number of elements :
7
Enter elements :
128
24
37
435 
35
91
24
Difference in freq of even and odd : -1


.................................................................
*/