/*
 * Practical 38: Alphabet Pattern
 * Date: 2026-10-28
 */

#include <stdio.h>

int main() {
    int n = 5;

    for (int i = n; i >= 1; i--) {
        for (char c = 'a' + i - 1; c >= 'a'; c--) {
            printf("%c", c);
        }
        printf("\n");
    }

    return 0;
}