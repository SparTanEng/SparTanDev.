#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("FORMULAR FOR SIMPLE INTEREST\n");
    int principal;
    int rate;
    int time;
    int simple_interest;
    printf("Enter principal amount\n");
    scanf("%d", &principal);
    printf("Enter rate\n");
    scanf("%d", &rate);
    printf("Enter time\n");
    scanf("%d",&time);
    simple_interest = principal * rate * time / 100;
    printf("%d",simple_interest);
    return 0;
}
