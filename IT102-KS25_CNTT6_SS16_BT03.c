#include <stdio.h>
#include <string.h>

int main() {
    char name[] = "Hello world";
    unsigned long long size = strlen(name);
    for (int i = size; i >= 0; i--) {
        printf("%c ", name[i]);
    }
}
