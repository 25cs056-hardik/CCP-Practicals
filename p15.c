#include <stdio.h>
#include <unistd.h>
int main() {
    int seconds;
    do {
        printf("Enter countdown time in seconds (>=0): ");
        scanf("%d", &seconds);
    } while (seconds < 0);

    while (seconds >= 0) {
        printf("%02d:%02d\n", seconds/60, seconds%60);           // min:sec format
        sleep(1);
        seconds--;
    }
    printf("Countdown completed!\n");

    char again;
    printf("Restart countdown? (y/n): ");
    scanf(" %c", &again);
    if (again == 'y' || again == 'Y') main();
    return 0;
}
