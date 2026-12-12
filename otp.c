/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdlib.h>
#include<time.h>

void reset_password(){

    printf("Enter your phone_number:\n");
int phone_number;
scanf("%d",&phone_number);
srand(time(0));
int otp=9999+rand()%999;
printf("%d ",otp);
printf("otp send to your phone_number\n");
int user_otp;
printf("Enter your OTP:\n");
scanf("%d",&user_otp);
{
if(user_otp==otp){
printf("OTP verified successfully\n Enter your New_password:");
int New_password;
scanf("%d",&New_password);
printf("Password Reset successfully");
return ;
}
else
{
    printf("wrong OTP try again!\n");
    reset_password();
}
}
}
void main()
{
    reset_password();
}
