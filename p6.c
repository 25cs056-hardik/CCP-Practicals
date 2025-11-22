#include <stdio.h>
#include <string.h>

int main(){

    float n, x, c, f, k;
    char unit[10], cunit[10];

    printf("enter the numerical value: ");
    scanf("%f", &n);
    getchar();

    printf("enter the unit: ");
    fgets(unit, sizeof(unit), stdin);
    unit[strlen(unit)-1]='\0';

    printf("enter unit to be converted in (c, f, k): ");
    fgets(cunit, sizeof(cunit), stdin);
    cunit[strlen(cunit)-1]='\0';

    if (strcmp(unit, "c") == 0){
        x=n;
        c=x;
        f=(((9/5)*x)+32);
        k=(x+273.15);

        if (strcmp(cunit, "c") == 0){
            printf("the required conversion is: %f degree celsius", c);
        }

        else if (strcmp(cunit, "f") == 0){
            printf("the required conversion is: %f degree farenhit", f);
        }

        else if (strcmp(cunit, "k") == 0){
            printf("the required conversion is: %f degree kelvin", k);
        }

        else {
            printf("invalid choice!!");
        }
    }

    if (strcmp(unit, "f") == 0){
        x=(n-273.15);
        c=x;
        f=(((9/5)*x)+32);
        k=(x+273.15);

        if (strcmp(cunit, "c") ==0){
            printf("the required conversion is: %f degree celsius", c);
        }

        else if (strcmp(cunit, "f") == 0){
            printf("the required conversion is: %f degree farenhit", f);
        }

        else if (strcmp(cunit, "k") == 0){
            printf("the required conversion is: %f degree kelvin", k);
        }

        else {
            printf("invalid choice!!");
        }
    }

    if (strcmp(unit, "k") == 0){
        x=((5/9)*(n-32));
        c=x;
        f=(((9/5)*x)+32);
        k=(x+273.15);

        if (strcmp(cunit, "c") ==0){
            printf("the required conversion is: %f degree celsius", c);
        }

        else if (strcmp(cunit, "f") == 0){
            printf("the required conversion is: %f degree farenhit", f);
        }

        else if (strcmp(cunit, "k") == 0){
            printf("the required conversion is: %f degree kelvin", k);
        }

        else {
            printf("invalid choice!!");
        }
    }
}    