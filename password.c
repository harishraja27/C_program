/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

void main()
{
   int default_password=2708,user_password,count=3;
   while(1){
       printf("enter your password:\n");
       scanf("%d",&user_password);
       if(default_password==user_password){
           printf("welcome\n");
           return;
       }
       else{
           count--;
           if(count==0){
               printf("failed");
               return;
           }
           printf("Try again\n you have %d more\n",count);
       }
   }
}