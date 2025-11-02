#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("LETS WRITE A CODE THAT TAKES TWO NUMBERS AS INPUT\n");
    printf("AND LETS PERFORM AN OPERATION ON THEM\n");

    int num1, num2;
    int sum, product, difference;

    printf("Enter first number\n");
    scanf("%d", &num1);
    printf("Enter second number\n");
    scanf("%d" , &num2);

     sum= num1 + num2;
     difference = num1 - num2;
     product = num1 * num2;

     printf("Addition: %d + %d = %d\n", num1, num2 ,sum);
     printf("Difference: %d - %d = %d\n", num1, num2, difference);
     printf("Product: %d * %d = %d\n",   num1, num2 , product);
    return 0;
}
