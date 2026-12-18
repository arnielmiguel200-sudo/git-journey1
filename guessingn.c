// Este programa sera para poder construir la base para un juego simple de 
// adivinar el numero 
// File: guessingn.c
#include <stdio.h>
int main()
{
    int ran = 7;
    int guess;
    printf("\nLet's play a guessing game. I am thinking of a number ");
    printf("\nbetween 1 and 10. You have 3 tries.");
    printf("\nWhat is your first guess: ");
    scanf(" %d", &guess);
    if (guess == ran) // Win in first try 
    {
        printf("\nThat was exactly the number I was thinking!!!");
        printf("\nYou've won on your first try, congrats!!");
        printf("\nLet's play again another time.\n\n");
    }
    else if (guess != ran) // Moving on to second try 
    {
        printf("\nThat was not the number I was thinking of.");
        printf("\nWhat is your second guess: ");
        scanf(" %d", &guess);
        if (guess == 7) // Win in the second try 
        {
            printf("\nThat was exactly the number I was thinking!!!");
            printf("\nYou've won on your second try, congrats!!");
            printf("\nLet's play again another time.\n\n");
        }
        else if (guess != ran) // Moving on to third try 
        {
            printf("\nThat was not the number I was thinking.");
            printf("\nWhat is your third guess: ");
            scanf(" %d", &guess);
            if (guess == 7) // Win on the third try
            {
                printf("\nThat was exactly the number I was thinking!!!");
                printf("\nYou've won on your third try, congrats!!!");
                printf("\nLet's play another time.\n\n");
            }
            else if (guess != ran)
            {
                printf("\nThat was not the number I was thinking!!!");
                printf("\nYou've used up all your tries. The number ");
                printf("was %d.\nLet's play another time.\n\n", ran);
            }
        }
    }
    return 0; 
}