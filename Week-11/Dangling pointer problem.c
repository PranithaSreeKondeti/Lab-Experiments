#include <stdio.h>

int main() {
    int *ptr; 
    {
        int num,*ptr;
        printf("Enter a number:");
        scanf("%d",&num);
        ptr = &num;   
        printf("Inside block: %d\n", *ptr); 
    } 

    printf("Outside block: %d\n", *ptr); 

    ptr = NULL;

    return 0;
}
