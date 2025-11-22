#include <stdio.h>
#include <string.h>

int main() {
    char item[5][50] = {"Burger", "Pizza", "Pasta", "Sandwich", "French_Fr Fries"};
    int price[5] = {150, 200, 120, 100, 80};

    printf("_____________________________MENU_____________________________\n\n");

    for (int i = 0; i < 5; i++) {
        printf("%s - %3d rs.\n", item[i], price[i]);
    }
    printf("\n______________________________________________________________\n");

    int total = 0;
    int r = 1;

    while (r == 1) {
        
        char itemordered[50];
        int qty = 0;

        printf("Enter the item to be ordered: ");
        scanf("%s", itemordered);

        printf("Enter the quantity: ");
        scanf("%d", &qty);

        for (int j = 0; j < 5; j++) {
            if (strcmp(itemordered, item[j]) == 0) {
                total += price[j] * qty;
            }
        }

        printf("Want to continue?? (1. Yes, 2. No) ");
        scanf("%d", &r);
    }

    if (total>500){
        float discount=0;
        printf("eligible for discount!\n");
        printf("enter the discount percent: ");
        scanf("%f", &discount);
        getchar();

        total=total-(total*discount/100);
    }

    printf("Total: %d\n", total);
    return 0;
}
