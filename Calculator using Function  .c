/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/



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
    char t;
    printf("Enter the number:");
    scanf("%d%d",&x,&y);
    printf("Enter the char  a is for addition ,s for subtraction,m for multiplication,d for division ,e for exit:");
    scanf(" %c",&t);
   
    while (t=='a'||t=='s'||t=='m'||t=='d'){
    switch (t){
      case 'a':
      add(x,y);
      printf("Enter the operation:");
      scanf(" %c",&t);
      break;
      case 's':
	  sub(x,y);
	  printf("Enter the  operation:");
	  scanf(" %c",&t);
      break;
      case 'm':
	  mult(x,y);
	  printf("Enter the  operation:");
	  scanf(" %c",&t);
      break;
      case 'd':
	  divi(x,y);
	  printf("Enter the  operation:");
	  scanf(" %c",&t);
      break;
      case 'e':
      break;
      default:
      printf("invaild operation");
      
    }
    }
	return 0;
}