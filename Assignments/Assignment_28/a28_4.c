#include<stdio.h>
#include<stdlib.h>
/*
........................................................................................................................
Function name   :     print divisibe by 5 and 3
Description     :     takes n input from user and prints numbers divible by 5 and 3
input           :     address(pointer), int
output          :     void
author name     :     Vedant Kalidas Barne
date            :     28/11/2026    
........................................................................................................................      
*/
void divBy3and5(int arr[], int iLength){
    int i = 0 ;
    printf("elements divisible by 5 and 3 are : \n");
    for(i=0 ; i<= iLength-1 ; i++){
        if(arr[i] % 15 == 0 ){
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
    divBy3and5(ptr , iSize); 
    free(ptr); 

    return EXIT_SUCCESS ; 

}
/*
........................................................................................................................


SAMPLE OUTPUT :


Enter number of elements : 
5
Enter elements: 
30
15
63
12
5
elements divisible by 5 and are also even are : 
30
15

........................................................................................................................
*/