#include <stdio.h>
#include <time.h>


int main(){
    float max_qty, rate, temp_qty, per;

    printf("enter the max qty of tank(>0): ");
    scanf("%f", &max_qty);
    getchar();

    printf("enter the x for rate of filling of tank (in x/min (x in liters)) (>0): ");
    scanf("%f", &rate);
    getchar();

    printf("enter how much tank is already filled (>=0): ");
    scanf("%f", &temp_qty);

    while (temp_qty != max_qty){
        printf("Current qty of tank is: %.2f \n", temp_qty);
        per=(temp_qty * 100)/max_qty;
        printf("percentage of tank filled: %.2f%c \n\n", per,'%');
        temp_qty=temp_qty+rate;
        //sleep(5);
    }
}



