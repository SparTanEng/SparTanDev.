#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("HELLO CLASS, TODAY WE WILL BE TALKING ABOUT GRADING SYSTEM. PREFERABLY THE BECE GRADING SYSTEM FOR 2025\n");
    printf("LET'S TAKE OUR SCORES AND STORE THEM IN A VARIABLE CALLED SCORE\n");
    printf("LET'S BEGIN\n");

    int score;
    printf("Enter your score\n");
    scanf("%d" , &score);

    if (score >=75 && score <=100) {
    printf("A1");
    }
    else if (score >= 70 && score <= 74){
    printf("B2");
    }
     else if (score >=65 && score <=69){
    printf("B3");
    }
    else if (score >= 60 && score <=64){
    printf("C4");
    }
    else if (score >=55 && score <= 59){
    printf("C5");
    }
     else if (score >=50 && score<= 54){
    printf("C6");
    }
    else if (score >= 45 && score <=49){
    printf("D7");
    }
    else if (score >= 40 && score <= 44){
    printf("E8");
    }
    else if (score >=0  && score <= 39){
         printf("F9");}
    else {
            printf("invalid score");
         }
    return 0;
}
