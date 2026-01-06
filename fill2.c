#include <stdio.h>

int main() {
    char str[100];
    int freq[256] = {0};  // ASCII characters
    int i = 0;

    printf("Enter any string: ");
    scanf("%s", str);

    /* Count frequency */
    while (str[i] != '\0') {
        freq[(int)str[i]]++;
        i++;
    }

    printf("Frequency of each letter:\n");

    /* Display frequency */
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("%c => %d\n", i, freq[i]);
        }
    }

    return 0;
}
