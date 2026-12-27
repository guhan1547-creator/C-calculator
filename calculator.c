#include <stdio.h>

int main()
{
    int a, b, sum;

    printf("===== C CALCULATOR =====\n");

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

   
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);

    return 0;
}