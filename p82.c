
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int number, guess, attempts = 0;

    srand(time(NULL));
    number = rand() % 100 + 1;

    printf("Guess a number between 1 and 100\n");

    do {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if(guess > number)
            printf("Too high!");

        else if(guess < number)
            printf("Too low!");

        else
            printf("Congratulations! Correct guess!");

    } while(guess != number);

    printf("\nTotal attempts: %d", attempts);

    return 0;
}
