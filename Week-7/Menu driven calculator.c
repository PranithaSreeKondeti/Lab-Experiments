#include <stdio.h>
  int a,b;
 int add(int a,int b) { return a+b; }
 int subtract(int a,int b) { return a-b; }
 int multiply(int a,int b) {return a*b; }
 float divide(int a,int b)   {return (float)a/b;}
 int main()
 {
     int choice;
     printf("******MENU-DRIVEN CALCULATOR");
     printf("\n 1.Addition");
     printf("\n 2. Subtraction");
     printf("\n 3. Multiplication");
     printf("\n 4.Division");
     printf("\n Enter two numbers:");
     scanf("%d%d",&a,&b);
     printf("\n Enter choice:");
     scanf("%d",&choice);
     
      if(choice<1||choice>4)
      {
         printf("invalid choice"); 
         return 0;
      }
      
      switch(choice)
      {
          case 1:
          printf("Addition=%d",add(a,b));
          break;
          case 2:
          printf("Subtraction=%d",subtract(a,b));
          break;
          case 3:
          printf("Multiplication=%d",multiply(a,b));
          break;
          case 4:
          if(b!=0)
          printf("Division=%f",divide(a,b));
          else
          printf("Division not possible");
      }
 }