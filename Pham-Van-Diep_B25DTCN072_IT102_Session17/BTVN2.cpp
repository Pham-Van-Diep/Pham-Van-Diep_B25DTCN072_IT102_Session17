/*
1.Hien thi menu 
->a.Chuyen chuoi thanh chu hoa
->b.Chuyen chuoi thanh chu thuong
2.Nhap vao 1 chuoi
3.In ra ket qua
*/

#include <stdio.h>
#include <ctype.h>

int main() {
    int choice;
    char str[100];

    do {
        printf("\n===== MENU =====\n");
        printf("1. Chuyen thanh chu hoa\n");
        printf("2. Chuyen thanh chu thuong\n");
        printf("0. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        getchar();

        if (choice == 0) {
            printf("Thoat chuong trinh...\n");
            break;
        }
        if (choice != 1 && choice != 2) {
            printf("Lua chon khong hop le!\n");
            continue;
        }

        printf("Nhap vao chuoi bat ky: ");
        fgets(str, sizeof(str), stdin);

        for (int i = 0; str[i] != '\0'; i++) {
            if (choice == 1) {
                str[i] = toupper(str[i]);
            } else if (choice == 2) {
                str[i] = tolower(str[i]);
            }
        }
        printf("Ket qua: %s\n", str);

    } while (1);

    return 0;
}