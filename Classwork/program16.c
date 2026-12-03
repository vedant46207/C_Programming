#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iAge =0;
    char sName [30];
    float fMarks = 0.0f;

    printf("Enter the name :\n");
    if(scanf(" %29[ a-zA-Z]s", sName)!=1) 
    //space added after the "%" for input is similar to forflush 
    //fflush(stdin) --> syntax
    {
        fprintf(stderr , "ERROR: Invalid Input \n");
        return EXIT_FAILURE;
    }

    printf("Enter age :\n");
    if(scanf("% d", iAge )!=1)
    //space added after the "%" for input is similar to forflush 
    {
        fprintf(stderr, "ERROR : Invalid Input \n");
        return EXIT_FAILURE;
    }
    printf("Enter Marks : \n");
    if(scanf(" %f", &fMarks)!=1)
    //space added after the "%" for input is similar to forflush 
    {
        fprintf(stderr, "ERROR : Invalid Input");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}