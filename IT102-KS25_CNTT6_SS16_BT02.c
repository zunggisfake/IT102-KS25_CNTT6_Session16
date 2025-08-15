#include <stdio.h>

int main(int argc, char *argv[]) {
    char name[50] = "Hello world";
    for (int i = 0; i < 50; i++) {
        printf("%c ", name[i]);
    }
}