#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers:");
    scanf("%d%d%d",&a,&b,&c);
    int max(int,int,int);
    printf("\n Maximum=%d",max(a,b,c));
    int min(int,int,int);
    printf("\n Minimum=%d",min(a,b,c));
}
int max(int n1,int n2,int n3)
{
    int max;
    max=(n1>n2)? n1:((n2>n3)? n2:n3);
    return max;
}
int min(int n1,int n2,int n3)
{
    int min;
    min=(n1<n2)? n1:((n2<n3)? n2:n3);
    return min;
    
}