#include <stdio.h>

int main() {
    int pin = 1234, entered_pin, balance = 2000;
    int choice, amount;

    // PIN verification
    printf("Enter your 4-digit PIN: ");
    scanf("%d", &entered_pin);
    if (entered_pin != pin) {
        printf("Wrong PIN. Exiting.\n");
        return 1;
    }

    do {
        printf("\nATM Menu:\n");
        printf("1. Check Balance\n2. Withdraw Money\n3. Deposit Money\n4. Exit\n");
        printf("Choose option: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Your balance is: %d\n", balance);
        } else if (choice == 2) {
            printf("Enter amount to withdraw: ");
            scanf("%d", &amount);
            if (amount > balance)
                printf("Insufficient balance.\n");
            else if (amount <= 0)
                printf("Enter a valid amount.\n");
            else {
                balance -= amount;
                printf("Collect your cash. New balance: %d\n", balance);
            }
        } else if (choice == 3) {
            printf("Enter amount to deposit: ");
            scanf("%d", &amount);
            if (amount <= 0)
                printf("Enter a valid amount.\n");
            else {
                balance += amount;
                printf("Deposit successful. New balance: %d\n", balance);
            }
        } else if (choice != 4) {
            printf("Invalid option. Try again.\n");
        }
    } while (choice != 4);

    printf("Thank you! Visit again.\n");
    return 0;
}
