#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    unsigned long long size = strlen(str);
    int letter = 0, numbers = 0, specItem = 0;
    for (int i = 0; i < size; i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            letter++;
        }else if (str[i] >= '0' && str[i] <= '9') {
            numbers++;
        }else {
            specItem++;
        }
    }
    printf("So chu cai co trong chuoi: %d\n", letter);
    printf("So chu so co trong chuoi: %d\n", numbers);
    printf("So ki tu dac biet co trong chuoi: %d", specItem);
}