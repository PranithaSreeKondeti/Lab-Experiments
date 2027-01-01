#include <stdio.h>

int main()
{
    int n,i;
    unsigned long long fact=1;
    printf("Enter number:");
    scanf("%d",&n);
      if(n<0)
        {
          printf("\n factorial doesn't exists for negative numbers");
        }
      else if(n==0||n==1)
        {
            printf("\n factorial of %d=%d",n,1);
        }
        else
        {
            for(i=n;i>=1;i--)
            fact=fact*i;
            printf("\n factorial of %d=%llu",n,fact);
        }
}
