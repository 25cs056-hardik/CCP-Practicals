//25CS056
#include <stdio.h>

int main() {
    int rows = 5, seats = 5, r, s, seat_map[5][5] = {0};
    int mark_row, mark_seat;
    printf("Mark a seat as reserved (row, seat): ");
    scanf("%d%d", &mark_row, &mark_seat);
    if (mark_row < 1 || mark_row > rows || mark_seat < 1 || mark_seat > seats) {
        printf("Invalid seat!\n");
    } else {
        seat_map[mark_row - 1][mark_seat - 1] = 1;
    }
    printf("Seating Chart (R: Reserved, A: Available):\n");
    for (r = 0; r < rows; r++) {
        for (s = 0; s < seats; s++) {
            if (seat_map[r][s]) printf("R ");
            else printf("A ");
        }
        printf("\n");
    }
    return 0;
}


