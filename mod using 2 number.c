/******************************************************************************

                            Online C Compiler.
                            
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include<stdio.h>
int main()
{
int n1,n2,res=1;
printf("enter 2 number");
scanf("%d%d",&n1,&n2);
for(int i=1;i<=n1;i++){
    if(n1%i==0 && n2%i==0){
    printf("%d\n",i);
    }
    }
}
