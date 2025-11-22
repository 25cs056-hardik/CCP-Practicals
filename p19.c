//25CS056 Hardik 
#include <stdio.h>
void pattern1()
{
printf("Hardik Parmar 25CS056\n");
    int rows = 5;
    printf("Pattern (i):\n");
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= rows - i; j++)
        {
        printf("  ");
        }
        for (int k = 1; k <= i; k++)
        {
        printf("1 ");
        }
        printf("\n");
    }
}

void pattern2()

{
    int rows = 5;
    int num = 1;
    printf("\nPattern (ii):\n");
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        {
        printf("%d ", num++);
        }
        printf("\n");
    }
}
void pattern3() {
    int rows = 5;
    printf("\nPattern (iii):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= rows - i; j++)
        {
        printf("  ");
        }
        for (int k = 1; k <= i; k++)
        {
        printf("%d ", k);
        }
        for (int l = i - 1; l >= 1; l--)
        {
        printf("%d ", l);
        }
        printf("\n");
    }
}
void pattern4()
{
    int rows = 5;
    printf("\nPattern (iv):\n");
    for (int i = 1; i <= rows; i++)
        {
        char ch = 'A';
        for (int j = 1; j <= i; j++)
        {
        printf("%c", ch++);
        }
        ch--;
        for (int k = i - 1; k >= 1; k--)
        {
        ch--;
        printf("%c", ch);
        }
        printf("\n");
    }
}
void hollowSquare()
 {
    int size = 5;
    printf("\nHollow Square:\n");
    for (int i = 1; i <= size; i++)
        {
        for (int j = 1; j <= size; j++)
        {
            if (i == 1 || i == size || j == 1 || j == size)
            {
            printf("* ");
            }
            else
            {
            printf("  ");
            }
        }
        printf("\n");
    }
}
#include <stdio.h>

void butterflyPattern()
 {
    int n = 4;
    printf("\nButterfly Pattern:\n");

    for (int i = 1; i <= n; i++)
        {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (int k = 1; k <= 2 * (n - i); k++) {
            printf(" ");
        }
        for (int l = 1; l <= i; l++) {
            printf("*");
        }
        printf("\n");
    }
    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("*");
        }
        for (int k = 1; k <= 2 * (n - i); k++)
        {
            printf(" ");
        }
        for (int l = 1; l <= i; l++) {
            printf("*");
        }
        printf("\n");
    }
}
int main()
 {
    pattern1();
    pattern2();
    pattern3();
    pattern4();
    hollowSquare();
    butterflyPattern();
    return 0;
}
