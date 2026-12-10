/*****************************************************************************************************88888888888888

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include<stdio.h>
int main()
{
int n1=28,sum=0;
for(int i=1;i<n1;i++){
    if(n1%i==0){
        sum=sum+i;
    }
    
}
if(sum==n1){
    printf("%d is perfect number",n1);
    
}else{
    printf("%d is not perfect number",n1);
}
}