/*
 * Practical 45: Game Players per Round
 * Date: 2026-11-12
 */

#include <stdio.h>

int main() {
    int max_capacity, rounds;
    int current_players = 0; // The game starts with 0 players
    int leaving, joining;

    // Read maximum capacity and number of rounds
    printf("Enter maximum capacity: ");
    if (scanf("%d", &max_capacity) != 1) return 0;
    printf("Enter number of rounds: ");
    if (scanf("%d", &rounds) != 1) return 0;

    // Loop through each round
    for (int i = 0; i < rounds; i++) {
        printf("Round %d - players leaving and joining: ", i + 1);
        scanf("%d %d", &leaving, &joining);
        
        // Update the current number of players
        current_players = current_players - leaving + joining;
        
        // Ensure players do not exceed max capacity or drop below 0 (as per constraints)
        if (current_players > max_capacity) {
            current_players = max_capacity;
        }
        if (current_players < 0) {
            current_players = 0;
        }
    }

    // Display the final number of players remaining after the last round
    printf("Players remaining: %d\n", current_players);

    return 0;
}