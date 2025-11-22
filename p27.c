#include <stdio.h>

int main() {
    int n, i, month1 = 1, month2 = 1, next, total = 0;

    // Input validation
    printf("Enter number of months (minimum 2): ");
    scanf("%d", &n);
    if (n < 2) {
        printf("Please enter at least 2 months.\n");
        return 1;
    }

    // Option for custom start values
    char choice;
    printf("Do you want to set custom savings for Month 1 and 2? (y/n): ");
    scanf(" %c", &choice);
    if (choice == 'y' || choice == 'Y') {
        printf("Enter savings for Month 1: ");
        scanf("%d", &month1);
        printf("Enter savings for Month 2: ");
        scanf("%d", &month2);
    }

    // Display savings month-wise
    printf("Month 1: %d\n", month1); total += month1;
    printf("Month 2: %d\n", month2); total += month2;

    int prev1 = month1, prev2 = month2;
    for (i = 3; i <= n; i++) {
        next = prev1 + prev2;
        printf("Month %d: %d\n", i, next);
        total += next;
        prev1 = prev2;
        prev2 = next;
    }
    printf("Total savings in %d months: %d\n", n, total);

    return 0;
}
