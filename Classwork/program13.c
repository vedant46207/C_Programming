#include<stdio.h>
#include<stdlib.h>
/*
prints only first word 
when we enter space it stops taking input
we will fix this in next code

*/
int main(){
    char sName [40];
    printf("Enter your name :\n");
    scanf("%s", sName);

    printf("Welcome : %s\n",sName );
    return EXIT_SUCCESS;
}

/*
Enter your name :
Vedant
Welcome : Vedant
▲ Classwork main › ./myexe
Enter your name :
Vedant Barne
Welcome : Vedant
*/