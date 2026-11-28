#include<stdio.h>
#include<stdlib.h>
/*
........................................................................................................................
Function name   :     print divisibe by 5 
Description     :     takes n input from user and prints numbers divible by 5
input           :     address(pointer), int
output          :     void
author name     :     Vedant Kalidas Barne
date            :     28/11/2026    
........................................................................................................................      
*/
void printDivBy5(int arr[], int iLength){
    int i = 0 ;
    printf("elements divisible by 5 are : \n");
    for(i=0 ; i<= iLength-1 ; i++){
        if(arr[i] % 5 == 0 ){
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
    int *ptr; 
    int iCnt = 0; 

    printf("Enter number of elements : \n"); 
    if(scanf("%d", &iSize)!= 1){
        fprintf(stderr,"ERROR : invalid input \n");
        return EXIT_FAILURE ; 
    }
    ptr = (int *)malloc(iSize *sizeof(int)); 
    if(NULL == ptr ){
        fprintf(stderr,"ERROR : Unable to allocate memory \n");
        return EXIT_SUCCESS;

    }
    printf("Enter elements: \n"); 
    for(iCnt = 0 ;iCnt <= iSize -1 ; iCnt++){
        if(scanf("%d", &ptr[iCnt])!= 1){
            fprintf(stderr,"ERROR : Invalid Input\n");
            return EXIT_FAILURE;
        }
    }
    printDivBy5(ptr , iSize); 
    free(ptr); 

    return EXIT_SUCCESS ; 

}
/*
........................................................................................................................


SAMPLE OUTPUT :


Enter number of elements : 
5
Enter elements: 
85
91
67
54
21
elements divisible by 5 are : 
85
▲ Assignment_28 main › ./myexe
Enter number of elements : 
4
Enter elements: 
45
34
95
37
elements divisible by 5 are : 
45
95

........................................................................................................................
*/