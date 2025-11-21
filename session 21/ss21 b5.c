#include <stdio.h>

struct Product {
    char name[50];  
    float price;     
    int number;      
};

int main() {
    struct Product products[5];  
    float totalValue = 0;        
    for (int i = 0; i < 5; i++) {
        printf("\nNhap thong tin san pham thu %d:\n", i + 1);

        printf("Nhap ten san pham: ");
        getchar();
        fgets(products[i].name, sizeof(products[i].name), stdin);

        printf("Nhap gia san pham: ");
        scanf("%f", &products[i].price);

        printf("Nhap so luong san pham: ");
        scanf("%d", &products[i].number);

        totalValue += products[i].price * products[i].number;
    }

    printf("\n--- Tong gia tri cac san pham ---\n");
    printf("Tong gia tri: %.2f\n", totalValue);

    return 0;
}
