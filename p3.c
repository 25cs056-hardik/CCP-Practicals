#include<stdio.h>
int main(){

    double weight, height;
    printf("Enter weight(kg) and height(m): ");
    if(scanf("%lf %lf", &weight, &height) !=2 || weight<=0 || height<=0){
        printf("invalid input.\n");
    }

    double bmi = weight / (height * height);
    printf("BMI = %.2lf\n", bmi);
    if (bmi<18.5) printf("Category : underweight\n") ;
        else if (bmi<25.0) printf("Category : Normal\n");
        else if (bmi<30.0) printf("Category : Overweight\n");
        else printf("Category : Obese\n");

        return 0;
}

