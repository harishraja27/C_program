
#include <stdio.h>
#include<stdlib.h>
#include<time.h>

void ph_no() {

	printf("Enter your phone_number:\n");
	int phone_number;
	scanf("%d",&phone_number);
}
void reset_password()
{
	srand(time(0));
	int otp=999+rand()%999;
	printf("\n%d ",otp);
	printf("otp send to your phone_number\n");
	int user_otp;
	printf("Enter your OTP:\n");
	scanf("%d",&user_otp);
	{
		if(user_otp==otp) {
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
    ph_no();
	reset_password();
}
