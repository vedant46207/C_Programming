#include<stdio.h>
#include<stdlib.h>
/*
%[^'\n']s

this means that stop taking input when next line
means stop taking input till user press enter
so this will include spaces

 */
int main (){
    char sName [40];
    printf("Enter your name :\n");
    scanf("%[^'\n']s", sName);

    printf("Welcome :%s\n", sName);
    return EXIT_SUCCESS;

}