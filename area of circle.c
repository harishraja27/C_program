/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<math.h>
int main()
{
   float r,pi=3.14,area=0;
   printf("radius=");
   scanf("%f",&r);
   area=pi*pow(r,2);
   printf("Area of circle=%f",area);
}