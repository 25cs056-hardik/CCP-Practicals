#include <stdio.h>

int main(){
    int year, t_population, il_population, men, women, il_men, il_women;
    float men_per, women_per, men_l_per, women_l_per;

    printf("Enter the year for which the data is to be analysed: ");
    scanf("%d", &year);

    printf("enter the total population of country: ");
    scanf("%d", &t_population);

    printf("enter the percentage of men: ");
    scanf("%f", &men_per);
    getchar();

    women_per = 100 - men_per;
    men = ( ( men_per * t_population ) / 100 );
    women = ( ( women_per * t_population ) / 100 );
    
    printf("enter the percentage of litrate men: ");
    scanf("%f", &men_l_per);

    printf("enter the percentage of litrate women: ");
    scanf("%f", &women_l_per);

    il_men = ( ( ( 100 - men_l_per ) * men ) / 100 );
    il_women = ( ( ( 100 - women_l_per ) * men ) / 100 );
    il_population = il_men + il_women;

    printf("\n\nillitrate population in the country: %d \n", il_men);
    printf("number of illitrate men in the country: %d \n", il_men);
    printf("number of illitrate women in the country: %d \n\n\n", il_women);

    printf("______________________________SUMMARY______________________________\n\n");
    printf(" | Year | Total Population | illetrate men | illetrate women | illetrate population | \n");
    printf(" |%6d|%18d|%15d|%17d|%22d \n", year, t_population, il_men, il_women, il_population);
}