#include <stdio.h>

int main(){
    int que=1, age;
    while (que==1){
        printf("enter your age: ");
        scanf("%d", &age);
        if (age < 18 && age > 0){
            printf("Sorry sir/ma'am, you are currently NOT ELEGIBLE to open any account!\n");
        }
        else if (age>=18 && age<60){
            printf("Sir/Ma'am, You are eligible to open REGULAR SAVINGS ACCOUNT!\n");
        }
        else if (age >= 60){
            printf("Sir/Ma'am, You are eligibel to open SENIOR CITIZEN ACCOUNT!\n");
        }
        else{
            printf("INVALID INPUT!\n");
        }
        printf("Enter 1: Contiinue, 2: STOP : ");
        scanf("%d", &que);
    }
}