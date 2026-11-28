#include<stdio.h>
#include<stdlib.h>
/*
.................................................................

Function Name       : print even
Description         : takes n numbers from user and prints even numbers
Input               : address(pointer) of an integer , int
Output              : Void
Author              : Vedant Kalidas Barne
Date                : 28/11/2026

.................................................................
*/
void printEven(int arr[], int iLength){
    int i = 0;
    printf("Even elements are :\n");
    for(i=0 ; i<= iLength-1; i++){
        if(arr[i]%2 == 0){
            printf("%d\t", arr[i]);
        }
    }
    printf("\n");
}   
/*
.................................................................

                    ENTRY POINT

.................................................................
*/
int main(){
    int iSize =0;
    int *ptr = NULL;
    int iCnt = 0;

    printf("Enter number of elements :\n");
    if(scanf("%d", &iSize)!=1){
        fprintf(stderr,"ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    ptr = (int *)malloc(iSize * sizeof(int));

    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Inpue \n");
        return EXIT_FAILURE; 
    }
    printf("Enter elements :\n");
    for(iCnt =0; iCnt <=iSize-1; iCnt++){
        if(scanf("%d", &ptr[iCnt])!= 1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }

    printEven(ptr , iSize); 
    free (ptr );

    return EXIT_SUCCESS; 
}
/*
.................................................................

        SAMPLE OUTPUT : 
Enter number of elements :
5
Enter elements :
1
2
3
4
5
Even elements are :
2	4	



▲ Assignment_29 main › ./myexe
Enter number of elements :
6
Enter elements :
11
72
48
13
48
12
Even elements are :
72	48	48	12


.................................................................
*/