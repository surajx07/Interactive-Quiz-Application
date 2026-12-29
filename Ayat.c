#include <stdio.h>

int main() {

    int score = 0;
    char answer;
    char correctAnswer = 'B';

    printf("Welcome to the Quiz Game!\n");

    printf("\nQuestion 1: What is the capital of India?\n");

    printf("A) Madrid\n");
    printf("B) Paris\n");
    printf("C) New Delhi\n");
    printf("D) Berlin\n");

    printf("\nYour answer: ");
    scanf(" %c", &answer);

    if (answer == correctAnswer) {
        printf("Correct! Well done.\n");
        score++;
    }
    else {
        printf("Wrong answer!\n");
    }

    printf("\nYour score: %d out of 1\n", score);

    return 0;
}