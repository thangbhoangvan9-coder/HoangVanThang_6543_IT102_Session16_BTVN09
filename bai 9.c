#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world";  
    char ch;

    printf("Nhap ky tu muon xoa: ");
    scanf("%c", &ch);

    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch && str[i] != ch - 32 && str[i] != ch + 32) {  
            str[j++] = str[i];
        }
    }
    str[j] = '\0';

    printf("%s", str);

    return 0;
}