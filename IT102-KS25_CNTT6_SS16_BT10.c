#include <stdio.h>

int main() {
    char str[100] = "abcdacdh";
    for (int i = 0; str[i] != '\0'; i++) {
        int count = 0, flag = 0;
        for (int k = 0; k < i; k++) {
            if (str[i] == str[k]) {
                flag++;
            }
        }
        if (flag) {
            continue;
        }

        for (int j = 0; str[j] != '\0'; j++) {
            if (str[j] == str[i]) {
                count++;
            }
        }
        printf("%c: %d\n", str[i],count);
    }
}
