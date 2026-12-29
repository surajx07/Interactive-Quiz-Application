#include <stdio.h>
int main()
{
    char answer;
    int score = 0;

    char *Questions[] =
        {
            "Who developed Anthropic Company?",
            "What is the full form of API?",
            "What does the GPT in ChatGPT stand for?",
    };

    char *Options[][4] =
        {
            {"Sam Altman", "Elon Musk", "Dario Amodei", "Daniela Amodei"},
            {"Application Programming Interface", "Application Price Intergration", "Application Programming Integration", "All of these"},
            {"Generative Program Transformer", "Generative Pre-trained Transformer", "Generative Polite Technology", "Generative Prepration Trainer"}};

    char correct[] = {'c', 'a', 'b'};

    printf("<<< INTERACTIVE QUIZ APPLICATION >>>\n");

    for (int i = 0; i < 3; i++)
    {
        printf("\n%d. %s\n", i + 1, Questions[i]);
        for (int j = 0; j < 4; j++)
        {
            printf("(%c) %s\n", 'a' + j, Options[i][j]);
        }

        printf("*Enter Answer* (a-d): ");
        scanf(" %c", &answer);
        
        switch(answer)
        {
            case 'a':
            case 'b':
            case 'c':
            case 'd':

                if (answer == correct[i])
                {
                    printf("Correct!\n");
                    score++;
                    break;
                }
                else
                {
                    printf("Wrong!\n");
                    printf("Correct Option : %s\n", Options[i][correct[i] - 'a']);
                    break;
                }
                default:
                    printf("Invalid Option! :/\n");
        }
    }
    printf("\n<<< RESULT >>>\n");

    printf("\n*Total Question* : 3\n");
    printf("<_> Correct Answers : %d\n", score);
    printf("=> Wrong Answers : %d\n", 3 - score);
    printf("----- Here's the Final Result : %d/3\n", score);

    if (score == 3)
    {
        printf("\nBrilliant!!\n");
    }
    else
    {
        printf("\nKeep Grinding...\n");
    }

    return 0;
}