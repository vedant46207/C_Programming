#include<stdio.h>
#include<stdlib.h>

/*
........................................................................................................................
Function name   :     difference 
Description     :     prints differnce of elements of array of n number where n is taken from user
input           :     address(pointer), int
output          :     int
author name     :     Vedant Kalidas Barne
date            :     28/11/2026    
........................................................................................................................      
*/
int difference(int arr[], int iLength){
    int idiff = 0;
    int ieven = 0; 
    int iodd = 0;
    int i = 0 ; 
    for (i = 0; i<iLength; i++){
        if(arr[i]%2 == 0){
            ieven = ieven + arr[i]; 
        }
        else{
            iodd = iodd + arr[i]; 
        }
    }
    idiff = ieven - iodd ; 
    return idiff ;
}
/*
........................................................................................................................


                    ENTRY POINT


........................................................................................................................
*/
int main(){
    int iSize = 0 ; 
    int *ptr = NULL; 
    int iRet = 0 ; 
    int iCnt = 0 ; 

    printf("Enter number of elements : \n");
    if(scanf("%d", &iSize) !=1){
        fprintf(stderr, "Invalid input \n");
        return EXIT_FAILURE ; 
    }

    ptr = (int *)malloc(iSize *sizeof(int)) ;
    if(ptr == NULL){
        printf("ERROR : Unable to locate memory \n"); 
        return EXIT_FAILURE ; 
    }
    
    printf("Enter elements :\n"); 
    for (iCnt = 0 ; iCnt <= iSize-1; iCnt++){
        if(scanf("%d", &ptr[iCnt] )!= 1){
            fprintf(stderr,"Invalid input ");
            free (ptr); 
            return EXIT_FAILURE;
        }
    }
    

    iRet = difference(ptr , iSize);
    printf("Difference between summation of even and odd elements :\n %d", iRet ); 

    free (ptr ); 

    

    return EXIT_SUCCESS ;
}
/*

........................................................................................................................

SAMPLE OUTPUT : 

Enter number of elements : 
5
Enter elements :
12
14
16
21
24
Difference between summation of even and odd elements :
45



Enter number of elements : 
4
Enter elements :
21
77
65
104
Difference between summation of even and odd elements :
-59



........................................................................................................................

*/