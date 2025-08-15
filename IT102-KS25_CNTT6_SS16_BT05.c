#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "hello world! Goodbye";
    unsigned long long size = strlen(str);
    int flag = 1;
    for (int i = 0; i < size; i++) {
        if (str[i] == ' ') {
            flag++;
        }
    }
    printf("So tu co trong chuoi: %d", flag);
}