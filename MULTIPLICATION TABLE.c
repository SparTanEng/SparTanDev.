#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("LETS PRINT A MULTIPLICATION TABLE\n");
    printf("LETS GO ON BY TAKING HE VALUE FROM THE USER\n");

    int number;
    int product = 1 ;

    printf("Enter a number\n");
    scanf("%d" , & number);

   while (product <= 10){
    printf("%d x %d = %d\n", number, product, number * product );
    product = product + 1;
    }

    return 0;
}
