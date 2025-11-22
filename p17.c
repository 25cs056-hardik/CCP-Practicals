#include <stdio.h>
#include <unistd.h>
int main() {
    float step;
    float goal;
    int minute = 0;
    printf("Enter marathon distance (km): ");
    scanf("%f", &goal);
    printf("Enter distance per minute (km): ");
    scanf("%f", &step);
    while (1) {
        minute++;
        printf("Minute %d, Distance: %.2f km\n", minute, step*minute);
        sleep(1);
        if (step*minute >= goal) break;
    }
    printf("Marathon complete in %d minutes!\n", minute);
    return 0;
}
