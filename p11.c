#include <stdio.h>

int main(){
    int n;
    printf("enter the no. of students: ");
    scanf("%d", &n);
    while (n>=0){

        float marks, GPA;
        char grade;

        printf("enter the marks (0-100): ");
        scanf("%f", &marks);

        (marks >= 90 && marks <= 100) ? grade = 'A' : (marks >= 80 && marks <=90) ? grade = 'B' : (marks >=70 && marks <= 80) ? grade = 'C' : (marks >= 60 && marks <=70) ? grade = 'D' : (marks < 60) ? grade = 'F' : printf("input invalid!");

        switch (grade){

        case 'A':
            GPA = 5.0;
            printf("%f GPA \nEXCELLENT!\n\n", GPA);
            break;
        case 'B':
            GPA = 4.0;
            printf("%f GPA \nEXCELLENT!\n\n", GPA);
            break;
        case 'C':
            GPA = 3.0;
            printf("%f GPA \nNEED IMPROVEMENT!\n\n", GPA);
            break;
        case 'D':
            GPA = 2.0;
            printf("%f GPA \nNEED IMPROVEMENT!\n\n", GPA);
            break;
        case 'E':
            GPA = 1.0;
            printf("%f GPA \nVERY POOR\n\n", GPA);
            break;
        case 'F':
            GPA = 0.0;
            printf("%f GPA \nVERY POOR\n\n", GPA);
            break;

        }
        n=n-1;
    }
}
