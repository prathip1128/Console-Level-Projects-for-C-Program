/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>

  
int main()
{
  int n,m;
  printf("Enter the column and rows:");
  scanf("%d %d",&n,&m);
  
  for(int i=1;i<=n;i++){
      for(int j=1;j<=m-i;j++){
        printf(" 0");
      
    
          }
           for(int k=1;k<=i;k++){
          printf(" *");
          
  } 
         printf("\n");
   
}
     return 0;
}
