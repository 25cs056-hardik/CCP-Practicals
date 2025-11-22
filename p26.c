//25CS056
#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c;
    printf("Enter three sides: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) 
    return 0;
    if (a <= 0 || b <= 0 || c <= 0) { 
        printf("Sides must be positive.\n"); 
        return 0; 
    }
    if (!(a + b > c && a + c > b && b + c > a)) { 
        printf("Not a valid triangle.\n"); 
        return 0;
    }

    double p = a + b + c;
    double s = p / 2.0;
    double area = sqrt(s * (s - a) * (s - b) * (s - c));
    printf("Perimeter = %.3f\nArea = %.3f\n", p, area);

   
    if (fabs(a - b) < 1e-9 && fabs(b - c) < 1e-9) {
    printf("Equilateral\n");
    }
    else if (fabs(a - b) < 1e-9 || fabs(b - c) < 1e-9 || fabs(a - c) < 1e-9) {
        printf("Isosceles\n");
    }
    else {
        printf("Scalene\n");
    }


    double sarr[3] = {a, b, c};
    for (int i = 0; i < 3; ++i) for (int j = i+1; j < 3; ++j){ 
        if (sarr[i] > sarr[j]) { 
            double t = sarr[i]; sarr[i] = sarr[j]; sarr[j] = t; 
        }
    }
    double x = sarr[0], y = sarr[1], z = sarr[2];
    double lhs = x*x + y*y, rhs = z*z;
    if (fabs(lhs - rhs) < 1e-6){ 
        printf("Right-angled triangle\n");
    }
    else if (lhs > rhs) {
        printf("Acute-angled triangle\n");
    }
    else {
        printf("Obtuse-angled triangle\n");
    }

    return 0;
}