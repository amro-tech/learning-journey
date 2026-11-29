#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srand(time(NULL));
    int secret = rand() % 100 + 1;  // random number: 1-100
    int guess = 0;
    int tries = 0;

    printf("Guess the number (1-100)\n");

    while (guess != secret) {
        printf("Your guess: ");
        if (scanf("%d", &guess) != 1) {
            printf("Numbers only!\n");
            return 1;
        }
        tries++;

        if (guess < secret) {
            printf("Too low!\n");
        } else if (guess > secret) {
            printf("Too high!\n");
        } else {
            printf("Correct! Tries: %d\n", tries);
        }
    }

    return 0;
}