#include <stdio.h>

int main(){
    
    int  t_people, n_children=0, n_adult=0, n_senior=0, temp;
    float t_fare, c_fare = 0.0, a_fare;

    printf("enter fare per adult: ");
    scanf("%f", &a_fare);
    getchar();
    
    printf("_________________fare per head:-_________________ \nCHILDREN (AGE<12 YRS) ------- FREE ENTRY! \nADULTS                ------- %.2f \nSENIOR CITIZEN        ------- %.2f\n", a_fare, (a_fare - (a_fare/10)));
    
    printf("enter the total no. of members in a group: ");
    scanf("%d", &t_people);
    if (t_people >0){
        for (int i=1; i<=t_people; i++){
            printf("enter the age of member %d: ", i);
            scanf("%d", &temp);
            if (temp < 12){
                n_children=n_children+1;
            }
            else if (temp > 12 && temp < 60){
                n_adult=n_adult+1;
            }
            else if (temp > 60 && temp < 120){
                n_senior=n_senior+1;
            }
            else{
                printf("INVALID AGE");
            }
        }
    }
    else {
        printf("INVALID INPUT!");
    }

    if (t_people>5){
        printf("CONGO! YOU ARE ELEGIBLE FOR EXTRA 10 PERCENT DISCOUNT.\n");
        t_fare = ((n_children*0 + n_adult*a_fare + n_senior*(a_fare - (a_fare/10))) - ((n_children*0 + n_adult*a_fare + n_senior*(a_fare - (a_fare/10)))/10));
        printf("total fare: %.2f$", t_fare);
    }
    else if (t_people>0 && t_people<5){
        t_fare = (n_children*0 + n_adult*a_fare + n_senior*(a_fare - (a_fare/10)));
    }

}