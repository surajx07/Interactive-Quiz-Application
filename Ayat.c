#include <stdio.h>

int main() {

    int score = 0;
    char answer;
    char correctAnswer = 'B';

    printf("INTERACTIVE QUIZ APPLICATION!\n");

    printf("\nQuestion 1: What is the capital of India?\n");

    printf("A) Mumbai\n");
    printf("B) New Delhi\n");
    printf("C) Patna\n");
    printf("D) Bhopal\n");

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