/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    
    float n1,n2,ans;
    int choice;
    printf("enter two number:");
    scanf("%f""%f",&n1,&n2);
    
    printf("press 1 for add,press 2 for sub,press 3 for mul,press 4 for div ");
    scanf("%d",&choice);
    if(choice== 1){
    ans=n1+n2;
    printf("ans=%f",ans);
        
    }
    else if(choice== 2){
    ans=n1-n2;
    printf("ans=%f",ans);
        
    }
    else if(choice== 3){
    ans=n1*n2;
    printf("ans=%f",ans);
        
    }
   else if(choice== 4){
       
    ans=n1/n2;
    printf("ans=%f",ans);
        
    }
    else{
    printf("invalid");
    }
}
