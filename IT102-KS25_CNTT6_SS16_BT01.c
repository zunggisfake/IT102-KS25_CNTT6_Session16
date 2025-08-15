#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    fgets(name, sizeof(name), stdin);
    int size = sizeof(name)/sizeof(char);
    printf("Chuoi vua nhap:");
    fputs(name, stdout);
    printf("Do dai cua chuoi do la: %d", size);
}