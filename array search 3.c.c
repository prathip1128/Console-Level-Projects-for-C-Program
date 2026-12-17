/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
int arr[]={10,15,23,35,47,53,69};
int target=47;
int s=0;
int e=sizeof(arr)/sizeof(arr[0])-1;
while(s==e){
int mid=(s+e)/2;
if (arr[mid]=target)
{
    printf("found");
    return 0;
}
else if(arr[mid]<target)
{
    s=s-1;
}
else{
    e=e+1;
}
}
printf("Not found");
return 0;

}