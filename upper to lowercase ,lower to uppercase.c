#include<stdio.h>
void main()
{
printf("enter character:");
char ch;
scanf("%c",&ch);
if( ch>=65 && ch<=90){
	
	
	int ascii=(int)ch;
	ascii=ascii+ 32;

	ch=(char)ascii;
	printf("%c",ascii);

}
else if(ch>=97 && ch<=122){
    	
	int ascii=(int)ch;
	ascii=ascii- 32;

	ch=(char)ascii;
	printf("%c",ascii);

}
}