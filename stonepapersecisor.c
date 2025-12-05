#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    
    int playerScore = 0, computerScore = 0;
    int choice;
    char playAgain;
    
    printf("========== STONE PAPER SCISSORS ==========\n\n");
    
    do {
        printf("Choose:\n");
        printf("1. Stone\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice (1/2/3): ");
        scanf("%d", &choice);
        
        if (choice < 1 || choice > 3) {
            printf("Invalid choice! Please enter 1, 2, or 3.\n\n");
            continue;
        }
        
        // Computer's random choice (1, 2, or 3)
        int computerChoice = (rand() % 3) + 1;
        
        // Display choices
        printf("\nYou chose: ");
        if (choice == 1) printf("Stone\n");
        else if (choice == 2) printf("Paper\n");
        else printf("Scissors\n");
        
        printf("Computer chose: ");
        if (computerChoice == 1) printf("Stone\n");
        else if (computerChoice == 2) printf("Paper\n");
        else printf("Scissors\n");
        
        // Determine winner
        if (choice == computerChoice) {
            printf("Result: TIE!\n");
        } else if ((choice == 1 && computerChoice == 3) ||
                   (choice == 2 && computerChoice == 1) ||
                   (choice == 3 && computerChoice == 2)) {
            printf("Result: YOU WIN!\n");
            playerScore++;
        } else {
            printf("Result: COMPUTER WINS!\n");
            computerScore++;
        }
        
        printf("\nScore - You: %d | Computer: %d\n", playerScore, computerScore);
        printf("\nPlay again? (y/n): ");
        scanf(" %c", &playAgain);
        printf("\n");
        
    } while (playAgain == 'y' || playAgain == 'Y');
    
    printf("\n========== FINAL SCORE ==========\n");
    printf("You: %d\n", playerScore);
    printf("Computer: %d\n", computerScore);
    printf("=================================\n");
    
    return 0;
}