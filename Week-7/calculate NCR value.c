
#include <stdio.h>
  int n,r;
  int fact(int s)
  {
    int i=1,fact=1;
    for(i=1;i<=s;i++)
    {
        fact=fact*i;
    }
    return fact;
  }
   int nCr(int n,int r)
   {
    return(fact(n)/(fact(r)*fact(n-r)));
    }
    int main()
    {
    printf("Enter no of items:");
    scanf("%d",&n);
    printf("Enter no of items selected:");
    scanf("%d",&r);
    printf("No of combinations=%d",nCr(n,r));
    }