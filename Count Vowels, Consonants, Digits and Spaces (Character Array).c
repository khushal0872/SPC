/*
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

A single line of text.
Output Format

Four lines, exactly in this form:
Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>
Constraints

1 ≤ length of line ≤ 200
Sample Input

Hello World 2026
Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <ctype.h>
#include <stdio.h>

int main(void) {
    char line[205];
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 0;
    }

    for (int i = 0; line[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)line[i];

        if (ch == '\n' || ch == '\r') {
            continue;
        }

        if (ch == ' ') {
            spaces++;
        } else if (isdigit(ch)) {
            digits++;
        } else if (isalpha(ch)) {
            char lower = (char)tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}
