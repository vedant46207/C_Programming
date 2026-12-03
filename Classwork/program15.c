#include<stdio.h>
#include<stdlib.h>

int main(){
    char sName [40];
    int iAge = 0;
    float fMarks = 0.0f;
/*
if(scanf("%39[a-zA-Z ]s 
this means that take input from letters a-z and A-Z and this is also one space after letter 'Z' which means also include spaces

*/
    
    printf("Enter name : \n");
    if(scanf("%39[a-zA-Z ]s", sName )!= 1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter age : \n");
    if(scanf("%d", &iAge)!= 1){
        fprintf(stderr, "ERROR : Invalid Input\n");
        return EXIT_FAILURE;
    }
    printf("Enter marks :\n");
    if(scanf("%f", &fMarks)!= 1){
        fprintf(stderr, "Invalid input\n");
        return EXIT_FAILURE;
    }

    printf("Your name is :%s\n",sName );
    printf("Your age is :%d\n",iAge );
    printf("Your Marks are :%f\n",fMarks );

    return EXIT_SUCCESS;

}