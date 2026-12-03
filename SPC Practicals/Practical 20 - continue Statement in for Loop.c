/*
 * Practical 20: continue Statement in for Loop
 * Date: 2026-10-09
 */

#include<stdio.h>
int main(void) {
    int i = 0;
    for (; i < 5; i++) {
        if (i % 3 == 0)
            continue;
        printf("\n%d", i);
    }
    return 0;
}

