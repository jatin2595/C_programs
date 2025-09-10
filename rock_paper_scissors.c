#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int user_choice, computer_choice;
    const char *choices[] = {"Rock", "Paper", "Scissors"};

    // Initialize random number generator
    srand(time(NULL));

    printf("Rock, Paper, Scissors Game!\n");
    printf("Choose:\n1. Rock\n2. Paper\n3. Scissors\n");

    while (1) {
        printf("Enter your choice (1-3), or 0 to quit: ");
        scanf("%d", &user_choice);

        if (user_choice == 0) {
            printf("Thanks for playing!\n");
            break;
        }

        if (user_choice < 1 || user_choice > 3) {
            printf("Invalid choice. Try again.\n");
            continue;
        }

        computer_choice = rand() % 3 + 1;
        printf("You chose %s, Computer chose %s.\n", choices[user_choice - 1], choices[computer_choice - 1]);

        if (user_choice == computer_choice) {
            printf("It's a tie!\n");
        } else if ((user_choice == 1 && computer_choice == 3) ||
                   (user_choice == 2 && computer_choice == 1) ||
                   (user_choice == 3 && computer_choice == 2)) {
            printf("You win!\n");
        } else {
            printf("Computer wins!\n");
        }
    }

    return 0;
}
