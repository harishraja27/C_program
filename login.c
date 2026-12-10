/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
void main()
{
   char default_password[50],user_password[50],count=4;
   printf("create strong password:\n");
   scanf("%s",&default_password);
   while(1){
       printf("login:\n");
       scanf("%s",&user_password);
       
       if(strcmp(default_password,user_password)==0)
       {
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