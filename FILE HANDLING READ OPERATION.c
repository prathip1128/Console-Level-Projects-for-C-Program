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
    FILE*fp=fopen("data.txt","r");
    if(fp==NULL){
        perror("Error");
        return 1;
    }
   while(fgets(line,sizeof line,fp)!=NULL)
   printf("%s",line);
    fclose(fp);
    return 0;
}