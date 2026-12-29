#include <stdio.h> // HEADER FILE: Provides "printf()" and "scanf()"" functions!
int main() // MAIN FUNCTION: Execution of the program starts here!
{
    char answer; // CHARACTER VARIABLE: Stores the user's answer (a, b, c, and d).
    int score = 0; // INTEGAR VARIABLE: Stores the total correct answers. Initially 0!

    char *Questions[] = // 1. ARRAY OF STRINGS: Stores all quiz questions!
        {
            "Who developed Anthropic Company?",
            "What is the full form of API?",
            "What does the GPT in ChatGPT stand for?",
        };

    char *Options[][4] = // 2. TWO-DIMENSIONAL ARRAY (2D): Stores 4 options for each question!
        {
            {"Sam Altman", "Elon Musk", "Dario Amodei", "Daniela Amodei"},
            {"Application Programming Interface", "Application Price Intergration", "Application Programming Integration", "All of these"},
            {"Generative Program Transformer", "Generative Pre-trained Transformer", "Generative Polite Technology", "Generative Prepration Trainer"}
        };

    char correct[] = {'c', 'a', 'b'}; // 3. CHARACTER ARRAY: Stores the correct answers for each question!

    printf("<<< INTERACTIVE QUIZ APPLICATION >>>\n"); // 4. OUTPUT: Displays the quiz heading!

    for (int i = 0; i < 3; i++) // 5. FOR LOOP: Repeats the quiz 3 times (one time per question).
    {
        printf("\n%d. %s\n", i + 1, Questions[i]); // Displays question number and question text & i + 1 converts index 0, 1, 2 into question numbers 1, 2, 3.
        for (int j = 0; j < 4; j++) // NESTED FOR LOOP: Displays 4 options for each question!
        {
            printf("(%c) %s\n", 'a' + j, Options[i][j]); // 'a' + j generates a, b, c, d automatically!
        }

        printf("*Enter Answer* (a-d): "); // INPUT: Asks the user to enter an answer!
        scanf(" %c", &answer); // scanf(): Takes a character input from the keyboard & Space before %c ignores leftover whitespace and newlines!
        
        switch(answer) // 6. SWITCH CASE: Checks which option the user entered!
        {
            case 'a': // All four cases represent valid options!
            case 'b': 
            case 'c':
            case 'd':

                if (answer == correct[i]) // IF-ELSE: Compares user's answer with the correct answer!
                {
                    printf("Correct!\n");
                    score++; // INCREMENT OPERATOR: Increases score by 1.
                    break;// Exits the switch statement!
                }
                else
                {
                    printf("Wrong!\n");
                    printf("Correct Option : %s\n", Options[i][correct[i] - 'a']); // Displays the correct option & correct[i] - 'a' converts a, b, c, d into 0, 1, 2, 3.
                    break;  // Exits the switch statement!
                }
                default: // DEFAULT: Executes when the user enters an invalid character!
                    printf("Invalid Option! :/\n");
        }
    }
    printf("\n<<< RESULT >>>\n"); // 7. RESULT SECTION: Displays the final quiz result!

    printf("\n*Total Question* : 3\n"); // This shows how many question are!
    printf("<_> Correct Answers : %d\n", score); // %d displays the integer value of score!
    printf("=> Wrong Answers : %d\n", 3 - score); // SUBTRACTION: Calculates incorrect answers!
    printf("----- Here's the Final Result : %d/3\n", score);  // Displays final score out of 3.

    if (score == 3) // 8. IF-ELSE: Checks whether the user answered all questions correctly!
    {
        printf("\nBrilliant!!\n");
    }
    else
    {
        printf("\nKeep Grinding...\n");
    }

    return 0; // Returns 0: Indicates successful program execution!
}