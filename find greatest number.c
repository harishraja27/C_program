/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include<stdio.h>

int main()
{
    int A=10,B=200,C=30;
    if (A>B){
        if(A>C){
            printf("A is greatest");
        }
        else
        printf("C is greatest");
    }
    else if(B>C){
        printf("B is greatest");
    }
    else{ 
        printf("C is greatest");
}
}