// Online C compiler to run C program online
#include <stdio.h>
#include <time.h> 
#include <stdlib.h> 
int main() {
    int exit = 1;
    while (exit != 0){
        int stakes;
        printf("How many lotto numbers are you staking?\n");
        scanf("%d",&stakes);
        int guesses[stakes];
        /* Get lotto numbers from user*/
        for(int i=0;i<stakes;i++){
            do{
                printf("Enter number %d > ",i+1);
                scanf("%d",&guesses[i]);
                if(guesses[i] < 1){
                    printf("Lotto number can't be less than 1\n");
                }else if(guesses[i] > 90){
                    printf("Lotto number can't be greater than 90\n");
                }
            }while((guesses[i] < 1) ||(guesses[i] > 90));
        }
        srand(time(NULL)); 
    
    
        int winnings[5];
        for(int i=0;i<5;i++){
            winnings[i] = (rand() % (90 - 1 + 1)) + 1;
        }
        printf("Winning numbers are:\n");
        for(int i=0;i<5;i++){
            printf("%d\n",winnings[i]);
        }
        int count = 0;
        for(int i=0;i<5;i++){
           for(int j=0;j<stakes;j++){
               if(winnings[i]==guesses[j]){
                   count ++;
               }
           }   
        }
        double per_winning = 5;
        double total = count * per_winning;
        printf("Per winning is GHC %f\n",per_winning);
        if(count > 0){
            printf("You've won GHC %f\n",total);
        }else{
            printf("No winning today. Better luck next time\n");
        }
        
        printf("Enter 0 to exit or any other number to continue: ");
        scanf("%d",&exit);
    }

    return 0;
}