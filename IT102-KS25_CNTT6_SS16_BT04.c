#include <stdio.h>
#include <string.h>

int main() {
    char str[50] = "abcabcdefghi";
    unsigned long long len = strlen(str);

    char letter;
    printf("Nhap vao 1 ki tu:");
    scanf("%c", &letter);
    int flag = 0;
    for (int i = len; i >= 0; i--) {
        if (letter == str[i]) {
            flag++;
        }
    }
    if (flag == 0) {
        printf("Khong ton tai ki tu do trong chuoi");
    }else {
        printf("%c lap lai %d lan", letter, flag);
    }
}
