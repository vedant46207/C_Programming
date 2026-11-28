#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

/*
.................................................................

Function Name       : checks if 11 in present
Description         : takes n number from user and checks if 11 is there in the numbers of not
Input               : address(pointer) of an integer , int
Output              : bool
Author              : Vedant Kalidas Barne
Date                : 28/11/2026

.................................................................
*/
bool check11(int arr[], int iLength){
    bool bFlag = false;
    int iCnt = 0;
    for(iCnt =0; iCnt <=iLength-1;iCnt++){
        if(arr[iCnt]  == 11) bFlag = true;
    }
    return bFlag;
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
    bool bRet = false;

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

    bRet = check11(ptr , iSize);
    if(bRet == true )printf("11 is present \n");
    else printf("11 Not present \n");

    free(ptr);
    return EXIT_SUCCESS;
}
/*
.................................................................

        SAMPLE OUTPUT : 

        
EEnter number of elements :
6
Enter elements :
11
24
35
135
35
75
11 is present 
▲ Assignment_29 main › ./myexe
Enter number of elements :
4
Enter elements :
24
13
53
66
11 Not present 

.................................................................
*/