/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include<stdio.h>
int main()
{
    int a,b,res=0;
    printf("enter 2 num");
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++){
    res=res+i;
        
    }
    printf("%d",res);
}