/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

#include <stdio.h>
void add();
void sub();
void mult();
void divi();
void arith();



void add() {
	int a,b;
	printf("Enter the numbers:");
	scanf("%d %d",&a,&b);
	printf("%d \n",a+b);	
}

void sub() {
    int a,b;
    printf("Enter the numbers:");
    scanf("%d %d",&a,&b);
	printf("%d \n",a-b);
}
void mult() {
	int a,b;
    printf("Enter the numbers:");
    scanf("%d %d",&a,&b);
	printf("%d \n",a*b);
}
void divi() {
    int a,b;
    printf("Enter the numbers:");
    scanf("%d %d",&a,&b);
	printf("%d \n",a/b);
}
void arith() {
	int a,b;
	printf("Enter the numbers:");
	scanf("%d %d",&a,&b);
	printf("%d \n",a+b);	printf("%d \n",a/b);printf("%d \n",a-b);	printf("%d \n",a*b);
}
int main()
{
	add();
	sub();
	mult();
	divi();
	arith();
	return 0;
}