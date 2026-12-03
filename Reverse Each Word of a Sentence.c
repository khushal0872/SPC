/*
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.
Output Format

The sentence with every word reversed.
Constraints

1 ≤ length of sentence ≤ 200
Sample Input

Hello World
Sample Output

olleH dlroW*/


#include <stdio.h>
#include <string.h>

static void reverse_range(char *arr, int left, int right) {
    while (left < right) {
        char temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    char sentence[205];

    if (fgets(sentence, sizeof(sentence), stdin) == NULL) {
        return 0;
    }

    size_t len = strlen(sentence);
    while (len > 0 && (sentence[len - 1] == '\n' || sentence[len - 1] == '\r')) {
        sentence[--len] = '\0';
    }

    int start = 0;
    for (int i = 0; i <= (int)len; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            reverse_range(sentence, start, i - 1);
            start = i + 1;
        }
    }

    printf("%s\n", sentence);

    return 0;
}
