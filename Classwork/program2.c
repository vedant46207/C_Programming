/*
Steps to solve a problem 


1. understand 
2. write algorithm
3. decide programming language 
4. write the code
5. test 
*/




#include<stdio.h>
#include<stdlib.h>
int main(){


/*
this code works but it is not perfect, 
there are many things which can me improved as follows :

1. name of varible is not good , name of variable should be realeted to what it does
2. this program does not take values from user hence displays only 1 value '21'. In such cases we should take input from the user
3. We should initialize the values with their default values. 
4. Main function should only be used for taking input and printing not the logic. Logic should be written in seperate function
5. main function should have header as entry point, and other every function should have a header file which tells what function does what input it takes what output it gives when it was made and by whom it was made


*/
    int i =10 , j = 11 , k =0;
    k = i+j;
    printf("%d\n", k);
    return EXIT_SUCCESS;
}


/*
▲ Classwork main › ./myexe
21

*/

