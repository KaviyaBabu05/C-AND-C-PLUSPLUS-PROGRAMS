#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int number, guess, attempts = 0;

    srand(time(0));

    number = rand() % 20 + 1;

    printf("Guess the number between 1 and 20:\n");

    while (1)
    {
        printf("Input your guess: ");
        scanf("%d", &guess);

        attempts++;

        if (guess == number)
        {
            printf("Congratulations! You guessed the correct number in %d attempts.", attempts);
            break;
        }
        else
        {
            printf("Incorrect guess. Try again!\n");
        }
    }

    return 0;
}

