#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Hello world!\n");
    printf("WHATS UP TONIGHT?\n");
    printf("I HOPE YOU ARE GOOD\n");
    printf("LETS RUN SOME CODE BEFORE WE SLEEP\n");

    printf(" LETS TAKE CARE OF SOME AREAS\n");

    int data, score ;
    char grade ;

    printf("Enter tour grade here\n");
    scanf("%d", & score);

    if (score >= 80 && score <=100) {
        printf("Your grade is A1:\nExcellent.");
    }
    else if (score >= 70 && score <=79){
    printf("Your grade is B2:\nVERY GOOD.");
    }
    else {
    printf("invalid score");
    }
    return 0;
}
