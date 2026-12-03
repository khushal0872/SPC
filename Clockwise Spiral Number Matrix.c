// Problem Statement
// A matrix processing system requires integers to be arranged in a clockwise spiral order.

// Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

// The matrix must be filled according to the following rules:

// Start from the top-left position with the number 1.
// Move from left to right along the topmost available row.
// Move downward along the rightmost available column.
// Move from right to left along the bottommost available row.
// Move upward along the leftmost available column.
// Continue filling the remaining inner layers until all positions are occupied.
// Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

// Input Format
// A single positive integer N.

// Output Format
// Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

// Constraints
// 1 ≤ N ≤ 20

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }

    int matrix[20][20];
    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;
    int num = 1;
    int target = n * n;

    while (num <= target) {
        /* 1. Left to right along topmost available row */
        for (int col = left; col <= right && num <= target; col++) {
            matrix[top][col] = num++;
        }
        top++;

        /* 2. Top to bottom along rightmost available column */
        for (int row = top; row <= bottom && num <= target; row++) {
            matrix[row][right] = num++;
        }
        right--;

        /* 3. Right to left along bottommost available row */
        for (int col = right; col >= left && num <= target; col--) {
            matrix[bottom][col] = num++;
        }
        bottom--;

        /* 4. Bottom to top along leftmost available column */
        for (int row = bottom; row >= top && num <= target; row--) {
            matrix[row][left] = num++;
        }
        left++;
    }

    for (int row = 0; row < n; row++) {
        for (int col = 0; col < n; col++) {
            if (col > 0) {
                putchar(' ');
            }
            printf("%d", matrix[row][col]);
        }
        putchar('\n');
    }

    return 0;
}
