//25CS056
#include <stdio.h>

int main() {
    int arr[25], i, pos = 0, neg = 0, even = 0, odd = 0;
    printf("Enter 25 integers:\n");
    for (i = 0; i < 25; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] > 0) pos++;
        else if (arr[i] < 0) neg++;
        if (arr[i] % 2 == 0) even++;
        else odd++;
    }
    printf("Positive: %d\nNegative: %d\nEven: %d\nOdd: %d\n", pos, neg, even, odd);
    return 0;
}
