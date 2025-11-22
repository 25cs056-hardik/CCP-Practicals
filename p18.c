#include <stdio.h>
int main() {
    int num, range, i;
    printf("Number: ");
    scanf("%d", &num);
    printf("Up to: ");
    scanf("%d", &range);
    for (i = range; i >= 1; i--){
        printf("%d x %d = %d\n", num, i, num*i);
    }
    return 0;
}
