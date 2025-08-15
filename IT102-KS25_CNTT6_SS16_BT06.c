#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    unsigned long long size = strlen(str);
    int numbers = 0;
    for (int i = 0; i < size; i++) {
        if (str[i] >= '0' && str[i] <= '9') {
            numbers++;
        }
    }
    printf("So chu so co trong chuoi: %d\n", numbers);
}