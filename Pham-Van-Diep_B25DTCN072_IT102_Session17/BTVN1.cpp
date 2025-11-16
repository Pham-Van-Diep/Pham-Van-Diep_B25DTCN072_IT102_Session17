/*
1.Cho nguoi dung nhap chuoi
2.Dung 2 bien
->i bat dau tu dau chuoi
->j bat dau tu cuoi chuoi
3.So sanh
->Neu co ky tu khac -> in ra khong phai palindrome
->Neu so het ma khong khac-> in ra la palindrome
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, isPalindrome = 1;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    i = 0;
    j = strlen(str) - 1;

    while (i < j) {
        if (str[i] != str[j]) {
            isPalindrome = 0;
            break;
        }
        i++;
        j--;
    }
    if (isPalindrome)
        printf("La palindrome");
    else
        printf("Khong phai palindrome");

    return 0;
}
