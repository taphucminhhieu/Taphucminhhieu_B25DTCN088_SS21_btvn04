#include <stdio.h>
#include <string.h> 
#define MAX_BOOKS 3

struct Book {
    char title[100];
    char author[50];
    float price;  
};

int main() {

    struct Book books[MAX_BOOKS];
    int i; 
    printf("--- Nhap thong tin cho %d cuon sach ---\n", MAX_BOOKS);

    for (i = 0; i < MAX_BOOKS; i++) {
        printf("\nNhap thong tin cho Cuon sach thu %d:\n", i + 1);

        printf("  Ten sach: ");
        scanf("%99s", books[i].title);

        printf("  Ten tac gia: ");
        scanf("%49s", books[i].author);

        printf("  Gia cuon sach: ");
        scanf("%f", &books[i].price);
    }

    printf("\n============================================\n");
    printf("--- Danh sach %d cuon sach da nhap ---\n", MAX_BOOKS);
    printf("============================================\n");
    
    for (i = 0; i < MAX_BOOKS; i++) {
        printf("Cuon sach %d:\n", i + 1);
        printf("  Ten sach: %s\n", books[i].title);
        printf("  Tac gia: %s\n", books[i].author);
        printf("  Gia: $%.2f\n", books[i].price);
        printf("--------------------------------------------\n");
    }

    return 0;
}
