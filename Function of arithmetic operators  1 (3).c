/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

#include <stdio.h>
void add(int a,int b);
void sub(int a,int b);
void mult(int a,int b);
void divi(int a,int b);




void add(int a,int b) {
	
printf("%d\n",a+b);
}

void sub(int a,int b) {
    printf("%d\n",a-b);
}
   
void mult(int a,int b) {
    printf("%d\n",a*b);
}
void divi(int a,int b) {
    printf("%d\n",a/b);
}  


int main(int a,int b)
{
    int x,y;
    scanf("%d%d",&x,&y);
	add(x,y);
	sub(x,y);
	mult(x,y);
	divi(x,y);
	return 0;
}