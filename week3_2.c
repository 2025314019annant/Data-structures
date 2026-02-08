// Write a function to count the frequency of a character.
#include <stdio.h>
#include <string.h>
#include <ctype.h>

// Function to count frequency of a character
int countFrequency(char str[], char ch) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            count++;
        }
    }
    return count;
}

// Function to count number of words using space frequency
int countWords(char str[]) {
    int words = 0;

    if (strlen(str) == 0)
        return 0;

    words = countFrequency(str, ' ') + 1;

    return words;
}

int main() {
    char str[200];
    char ch;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    printf("Enter a character to find frequency: ");
    scanf(" %c", &ch);

    printf("\nFrequency of '%c' = %d\n", ch, countFrequency(str, ch));

    printf("Number of words = %d\n", countWords(str));

    printf("\nFrequency of each alphabet:\n");

    for (char c = 'a'; c <= 'z'; c++) {
        int lowerCount = countFrequency(str, c);
        int upperCount = countFrequency(str, toupper(c));
        int total = lowerCount + upperCount;

        if (total > 0) {
            printf("%c = %d\n", c, total);
        }
    }

    return 0;
}

