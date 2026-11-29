#include <stdio.h>
int main() {
    char s1[] = "My name is andy";

    int i = 0, length = 0;
    while (s1[i] != '\0') {
        i++;
        length++;
    }
    printf("%d\n", length);
}