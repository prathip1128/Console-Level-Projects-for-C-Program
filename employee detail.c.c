/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
struct Address{
    int doorNo;
    char city[30];
    int pincode;
};
struct Employee{
    int id;
    char name[30];
    float salary;
    struct Address address;
};
int main(){
    struct Employee e1={
        101,
        "Aadhi",
        45000,
        {25,"comibatore",641001}
    };
    printf("EMPLOYEE DETAIL\n");
    printf("ID.%d\n",e1.id);
    printf("Name.%s\n",e1.name);
    printf("salary.%2f\n",e1.salary);
    printf("\nADDRESS DETIALS\n");
    printf("Door Number.%d\n",e1.address.doorNo);
    printf("City.%s\n",e1.address.city);
     printf("Pincode.%d\n",e1.address.pincode);
     return 0;
}
    
