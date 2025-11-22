#include <stdio.h>

int main(){

    int n, sp, rare;

    printf("enter the no. of books to be added in catalog :");
    scanf("%d", &n);

    int catalog[n];

    printf("enter i where every ith book ID is special edition: ");
    scanf("%d", &sp);

    printf("enter j where every jth  book ID is rare edition: ");
    scanf("%d", &rare);



    FILE *fp;
    fp=fopen("textfile.txt", "w");

    for (int k=1; k<n+1; k++){
        if (k==0){
            printf("enter the ID: ");
            scanf("%d", &catalog[k]);
            fprintf(fp, "Book ID %d \n", catalog[k]);
        }
        if (k%sp == 0 && k%rare == 0){
            printf("this is special & Rare Edition!\n");
            printf("enter the ID: ");
            scanf("%d", &catalog[k]);
            fprintf(fp, "Book ID %d (Special Edition) \n", catalog[k]);

        }
        else if (k%sp == 0 && k!=0){
            printf("this is special Edition!\n");
            printf("enter the ID: ");
            scanf("%d", &catalog[k]);
            fprintf(fp, "Book ID %d (Special Edition) \n", catalog[k]);
        }
        else if (k%rare == 0 && k!=0){
            printf("this is rare Edition06!\n");
            printf("enter the ID: ");
            scanf("%d", &catalog[k]);
            fprintf(fp, "Book ID %d (Rare Edition) \n", catalog[k]);
        }
        else{
            printf("enter the ID: ");
            scanf("%d", &catalog[k]);
            fprintf(fp, "Book ID %d \n", catalog[k]);
        }
    }
    fclose(fp);

    printf("\n\n");

    for (int l = 1; l < n+1; l++){
        if (l%sp==0){
        printf("Book ID %d (Special Edition)\n", catalog[l]);
        }
        else if (l%rare==0){
            printf("Book ID %d (Rare Edition)\n", catalog[l]);
        }
        else{
            printf("Book ID %d \n", catalog[l]);
        }
    }

    return 0;
}
