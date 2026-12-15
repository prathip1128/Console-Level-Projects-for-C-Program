/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


int main()
{
int m,n;
printf("Enter the values of rows and columns for matrix1:");
scanf("%d%d",&m,&n);
int a[m][n];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
}
printf("Enter the values of rows and columns for matrix2:");
scanf("%d%d",&m,&n);
int b[m][n];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&b[i][j]);
    }
}
int sum[m][n];
printf("2D Matrix\n");
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        sum[i][j]=a[i][j]+b[i][j];
        printf("%d ",sum[i][j]);
    }printf("\n");
}
return 0;
}