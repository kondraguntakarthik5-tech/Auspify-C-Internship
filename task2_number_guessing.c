
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int secret, guess, attempts = 0;

    srand(time(0));
    secret = rand() % 100 + 1;

    printf("===== NUMBER GUESSING GAME =====\n");
    printf("Guess a number between 1 and 100.\n");

    do
    {
        printf("\nEnter your guess: ");
        scanf("%d", &guess);

        attempts++;

        if (guess > secret)
        {
            printf("Too high! Try again.\n");
        }
        else if (guess < secret)
        {
            printf("Too low! Try again.\n");
        }
        else
        {
            printf("Congratulations! You guessed correctly.\n");
            printf("Number of attempts: %d\n", attempts);
        }

    } while (guess != secret);

    return 0;
}
