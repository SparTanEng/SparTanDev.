#include <stdio.h>
#include <stdlib.h>

int main()
{ printf("LETS WRITE A C PROGRAMME THAT ACCEPTS DATA INPUT, COMPARE WHICH IS GREATER AND CHECKS WHETHER THEY ARE ODD OR EVEN AS WELL AS THE RANGE THEY ARE IN.\n");
 int  num1, num2;

  printf("Enter the first number: ");
  scanf("%d", &num1);

  printf("Enter the second number: ");
  scanf("%d", &num2);

  if(num1 < num2){
    printf("Number 2 is greater than number 1.\n");
    }
  else if(num1 > num2){
  printf("Number 2 is less than number 1.\n");
  }
  else{
  printf("Both numbers are equal\n.");
  }

  if (num1%2 == 0){
  printf("Number 1 is even.\n");
  }
  else{
  printf("Number 1 is odd.\n");
  }

  if (num2%2 == 0){
  printf("Number 2 is even.\n");
  }
  else {
  printf("Number 2 is odd.\n");
  }


 if (num1 >=1 && num1 <=50){
    printf("IN THE LOWER RANGE\n");
    }
    else if (num1 >=51 && num1 <=100 ){
        printf("in the middle range\n");
    }else if (num1 <100 ){
        printf("in the high range\n");
    } else{
    printf("non-positive number\n");
    }

    if (num2 >=1 && num2 <=50){
    printf("IN THE LOWER RANGE\n");
    }
    else if (num2 >=51 && num2 <=100 ){
        printf("in the middle range");
    }else if (num2 <100 ){
        printf("in the high range\n");
    } else{
    printf("non-positive number\n");
    }
    return 0;
}

