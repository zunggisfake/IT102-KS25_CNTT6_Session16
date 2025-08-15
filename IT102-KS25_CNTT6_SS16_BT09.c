#include <stdio.h>
int main() {
    char str[100] = "Hello World!";
    char letters;
    int length = sizeof(str)/sizeof(char);
    printf("Nhap vao 1 ki tu bat ki:");
    scanf("%c", &letters);

    for (int i = 0; str[i] != '\0'; i++) {
        if (letters == str[i]) {
            for (int j = i; str[j] != '\0'; j++) {
                str[j] = str[j + 1];
            }
            length--;
        }
    }

    printf("%s\n", str);
}