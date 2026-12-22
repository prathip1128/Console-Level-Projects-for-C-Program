/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void)
{
    char line[100];
    FILE*fp=fopen("data.txt","w");
    if(fp==NULL){
        perror("Error");
        return 1;
    }
    fprintf(fp,"PRATHIP!\n");
    fclose(fp);
    
}