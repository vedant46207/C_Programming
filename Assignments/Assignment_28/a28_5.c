#include<stdio.h>
#include<stdlib.h>
/*
........................................................................................................................
Function name   :     prints multiples of 11
Description     :     accepts n numbers from user and prints multiples of 11
input           :     address(pointer), int
output          :     void
author name     :     Vedant Kalidas Barne
date            :     28/11/2026    
........................................................................................................................      
*/
void multiplesOf11(int arr[], int iLength){
    int i =0 ;
    printf("elements divisible by 11 are :\n"); 
    for (i=0; i<= iLength -1 ; i++){
        if(arr[i] %11 == 0){
            printf("%d\n", arr[i]);
        }
    }
}
/*
........................................................................................................................


                    ENTRY POINT


........................................................................................................................
*/
int main(){
    int iSize = 0 ;
    int *ptr = NULL; 
    int iCnt = 0;

    printf("Enter number of elements :\n") ;
    if(scanf("%d", &iSize )!= 1){
        fprintf(stderr , "ERROR: Invalid Input");
        return EXIT_FAILURE; 
    }

    ptr = (int *)malloc (iSize* sizeof(int)); 
    if(ptr == NULL){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE; 
    }
    printf("Enter elements :\n");
    for(iCnt=0 ; iCnt <iSize; iCnt++){
        if(scanf("%d", &ptr [iCnt])!= 1){
            fprintf(stderr, "ERROR : Invalid Input\n");
            return EXIT_FAILURE; 
        }
    }
    multiplesOf11(ptr, iSize); 
    free (ptr );


    return EXIT_SUCCESS ; 

}
/*
........................................................................................................................


SAMPLE OUTPUT :


Enter number of elements :
6
Enter elements :
85
6
66
23
97
55
elements divisible by 11 are :
66
55

........................................................................................................................
*/