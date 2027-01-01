
#include <stdio.h>

int main()
{
 int n;
printf("Enter a number:");
scanf("%d",&n);
int fact(int n);                                 //function declaration
printf("Factorial of %d=%d",n,fact(n));         // function calling
}

 int fact(int s)
 {
     int i=1,fact=1;
     for(i=1;i<=s;i++)
     {
         fact*=i;
     }
     return fact;                               // return value
 }


