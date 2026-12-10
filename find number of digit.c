/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int n=9632,res=0;
   while(n!=0){
       res++;
   n=n/10;
   }
   printf("%d",res);
}