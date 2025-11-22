//25CS056
#include <stdio.h>
#include <string.h>
#define MAX_TEAMS 10

struct Coach {
    char name[50];
    int age;
    int experience; // years
};

struct Team {
    char name[50];
    char sport[30];
    struct Coach coach;
};

int main() {
    struct Team teams[MAX_TEAMS];
    int count = 0, i;
    char again;

    // Add teams
    do {
        printf("\nEnter Team Name: ");
        scanf(" %[^\n]", teams[count].name);
        printf("Sport Type: ");
        scanf(" %[^\n]", teams[count].sport);
        printf("Coach Name: ");
        scanf(" %[^\n]", teams[count].coach.name);
        printf("Coach Age: ");
        scanf("%d", &teams[count].coach.age);
        printf("Coach Experience (years): ");
        scanf("%d", &teams[count].coach.experience);

        count++;
        printf("Add another team? (y/n): ");
        scanf(" %c", &again);
    } while ((again == 'y' || again == 'Y') && count < MAX_TEAMS);

    // Display all teams
    printf("\n--- All Teams ---\n");
    for (i = 0; i < count; i++) {
        printf("\nTeam: %s\nSport: %s\nCoach: %s, Age: %d, Experience: %d years\n",
            teams[i].name, teams[i].sport, teams[i].coach.name,
            teams[i].coach.age, teams[i].coach.experience);
    }

    return 0;
}
