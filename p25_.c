//25CS056
#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 200
#define TITLE_LEN 100

char books[MAX_BOOKS][TITLE_LEN];
int totalBooks = 0;

void init_sample() {
    strcpy(books[totalBooks++], "C Programming");
    strcpy(books[totalBooks++], "Data Structures");
    strcpy(books[totalBooks++], "Operating Systems");
    strcpy(books[totalBooks++], "DBMS");
    strcpy(books[totalBooks++], "Computer Networks");
}

void show_books() {
    if (totalBooks == 0) {
         printf("No books.\n"); return; 
        }
    for (int i = 0; i < totalBooks; ++i){ 
        printf("%d. %s\n", i+1, books[i]);
    }
}

int find_book(const char *name) {
    for (int i = 0; i < totalBooks; ++i) {
    if (strcmp(books[i], name) == 0) 
    return i;
    }
    return -1;
}

void borrow_book() {
    char name[TITLE_LEN];
    printf("Enter exact title to borrow: ");
    getchar();
    fgets(name, TITLE_LEN, stdin); 
    name[strcspn(name, "\n")] = 0;
    int idx = find_book(name);
    if (idx == -1) { 
        printf("Not found.\n"); return; 
    }
    for (int j = idx; j < totalBooks-1; ++j)
        strcpy(books[j], books[j+1]);
    totalBooks--;
    printf("Borrowed '%s'\n", name);
}

void return_book() {
    char name[TITLE_LEN];
    printf("Enter title to return/add: ");
    getchar();
    fgets(name, TITLE_LEN, stdin); name[strcspn(name, "\n")] = 0;
    if (totalBooks < MAX_BOOKS) strcpy(books[totalBooks++], name);
    printf("Returned/Added '%s'\n", name);
}

void search_keyword() {
    char key[TITLE_LEN];
    printf("Enter keyword: ");
    getchar();
    fgets(key, TITLE_LEN, stdin); key[strcspn(key, "\n")] = 0;
    int found = 0;
    for (int i = 0; i < totalBooks; ++i)
        if (strstr(books[i], key) != NULL) { printf("%d. %s\n", i+1, books[i]); found = 1; }
    if (!found) printf("No match.\n");
}

void save_catalog() {
    char fname[120];
    printf("Enter filename to save catalog: ");
    scanf("%s", fname);
    FILE *f = fopen(fname, "w");
    if (!f) { perror("fopen"); return; }
    for (int i = 0; i < totalBooks; ++i) fprintf(f, "%s\n", books[i]);
    fclose(f);
    printf("Saved to %s\n", fname);
}

int main(void) {
    init_sample();
    int ch;
    while (1) {
        printf("\n1.Show 2.Borrow 3.Return/Add 4.Search 5.Save 0.Exit\nChoice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 0) break;
        if (ch == 1) show_books();
        else if (ch == 2) borrow_book();
        else if (ch == 3) return_book();
        else if (ch == 4) search_keyword();
        else if (ch == 5) save_catalog();
        else printf("Invalid.\n");
    }
    return 0;
}