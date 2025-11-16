#include <stdio.h>
#include <string.h>

int main() {
    char str[300];
    char longest[100] = "";
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = 0;

    int i = 0;
    while (str[i] != '\0') {

        while (str[i] == ' ' && str[i] != '\0') {
            i++;
        }

        if (str[i] == '\0') {
            break;
        }

        int start = i;

        while (str[i] != ' ' && str[i] != '\0') {
            i++;
        }

        int len = i - start;

        if (len > maxLen) {
            maxLen = len;
            strncpy(longest, &str[start], len);
            longest[len] = '\0';
        }
    }

    printf("Tu dai nhat: \"%s\"\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}
