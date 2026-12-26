#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <sys/select.h>
#include <unistd.h>

#define TOTAL 10
#define TIME_LIMIT 50

struct Question {
    char category[30];
    char question[200];
    char options[4][100];
    char answer;
};

struct Question quiz[TOTAL] = {
    {"C Programming", "Who developed C language?",
     {"Dennis Ritchie", "James Gosling",
      "Bjarne Stroustrup", "Guido van Rossum"}, 'A'},