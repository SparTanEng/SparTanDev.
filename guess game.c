#include <stdio.h>

int main()
{
    printf("Hello world!\n");
    printf("Let ask users to guess a number and see if they will get the variables correct\n ");
    printf("LETS BEGIN\n");

    int num1 =12, num2 = 15;
    char numbers;
    int guess1, guess2;

    printf("Enter your first guess number: ");
    scanf("%d" , &guess1);

    printf("Enter the second guess number: ");
    scanf("%d", &guess2);

    if(guess1<= num1 && guess2 <=num2){
        printf("Numbers match. congratulations. You have won the guess game\n");
    } else{
    printf("sorry, you  missed the fun. try again\n");
    printf("THE STORED VALUES ARE %d AND %d", num1, num2);
    }
    return 0;
}
