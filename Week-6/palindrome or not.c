#include <stdio.h>

int main()
{
    int n,rev=0,rem,org;
    printf("enter a number:");
    scanf("%d",&n);
    org=n;
    while(n>0)
    {
    rem=n%10;
    rev=rev*10+rem;
    n=n/10;
   }
   if(org==rev)
   printf("\n %d is palindrome",org);
   else
   printf("\n %d not a palindrome",org);
}
