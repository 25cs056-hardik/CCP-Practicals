#include <stdio.h>
#include <stdlib.h>
int main() {
    int matchsticks = 21, user_pick, comp_pick;
    int user_starts;
    int user_win = 0, comp_win = 0, rounds = 0, choice;
    do {
        matchsticks = 21;
        printf("Who starts? (1-User, 2-Computer): ");
        scanf("%d", &user_starts);
        int turn = (user_starts == 1) ? 0 : 1;
        while (matchsticks > 1) {
            printf("Matchsticks left: %d\n", matchsticks);
            if (turn == 0) { 
                printf("Pick 1-4: ");
                scanf("%d", &user_pick);
                if (user_pick < 1 || user_pick > 4 || user_pick >= matchsticks) continue;
                matchsticks -= user_pick;
                if (matchsticks == 1) { printf("You lose!\n"); comp_win++; break; }
                turn = 1;
            } else { 
                comp_pick = matchsticks > 5 ? (rand()%4 + 1) : (matchsticks-1);
                printf("Computer picks %d\n", comp_pick);
                matchsticks -= comp_pick;
                if (matchsticks == 1) { printf("Computer loses!\n"); user_win++; break; }
                turn = 0;
            }
        }
        rounds++;
        printf("Play again? (1-Yes, 0-No): ");
        scanf("%d", &choice);
    } while (choice == 1);
    printf("User wins: %d, Computer wins: %d\n", user_win, comp_win);
    return 0;
}
