/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int rows = 7;
    int coll = 5;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < coll; j++) {
            if (j == 0 ||i == 0 || i ==rows/2 && j < coll -1||j == coll - 1 && i > 0 && i < rows / 2) 
               {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}