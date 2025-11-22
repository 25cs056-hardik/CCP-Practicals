#include <stdio.h>
#include <string.h>

int main() {
    int que = 1;
    while (que == 1) {
        int n, total = 0, total_after_discount=0;
        printf("enter the no. of unique items to be bought: ");
        scanf("%d", &n);

        int price[n], qty[n];
        char items[n][50];  // each item name can hold up to 49 chars + null terminator

        for (int i = 0; i < n; i++) {
            printf("enter item, price, qty: ");
            scanf("%s %d %d", items[i], &price[i], &qty[i]);
        }

        printf("\nItems entered:\n");
        for (int i = 0; i < n; i++) {
            printf("Item: %s, Price: %d, Qty: %d\n", items[i], price[i], qty[i]);
            total += price[i] * qty[i];
        }

        printf("Total cost = %d\n", total);
        
        if (total<1000){
            printf("No discounts!");
            total_after_discount=total;
        }
        else if (total>1000 && total<5000){
            printf("eligible for 10 percent discount!\n");
            total_after_discount=total-(total/10);
        }
        else if (total>5000){
            printf("eligible for 20 percent discount!\n");
            total_after_discount=total-(total/5);
        }
        
        int gst=0;
        printf("enter the GST rate: ");
        scanf("%d", &gst);

        total_after_discount=total+(total*gst/100);

        int r=0;
        printf("is the member registered?? (1. Yes, 2. No): ");
        scanf("%d", &r);

        if (r==1){
            printf("you are eligible for additional 5 percent discount!");
            total_after_discount=total_after_discount-(total_after_discount/20);
        }
        
        int promo_check;
        char promo[10];
        printf("do you have promo code?? (1.Yes, 2.No): ");
        scanf("%d", &promo_check);

        if (promo_check==1){
            a:
            printf("kindly enter your promo: ");
            scanf("%c", promo);
            
            if (strcmp(promo, "DISCOUNT10")==1){
                printf("CONGO! You just got flat 10 percent off.\n");
                total_after_discount=total_after_discount-(total_after_discount/10);
            }
            else{
                printf("something went wrong!\n");
                goto a;
            }
        }
        printf("the total amount payable after all discounts: %d", total_after_discount);

        printf("want to continue for next coustomer? (1. Yes, 2. No) ");
        scanf("%d", &que);
    }

}
