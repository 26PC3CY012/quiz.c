#include <stdio.h>

int main(void) {
    int answer;
    int score = 0;

    printf("Welcome to the C Quiz!\\n\\n");

    printf("1) Which function prints text in C?\\n");
    printf("   1. print()\\n   2. printf()\\n   3. show()\\n");
    printf("Your answer: ");
    scanf("%d", &answer);
    if (answer == 2) {
        printf("Correct!\\n\\n");
        score++;
    } else {
        printf("Not quite. The answer is printf().\\n\\n");
    }

    printf("2) Which symbol ends most C statements?\\n");
    printf("   1. ;\\n   2. :\\n   3. ,\\n");
    printf("Your answer: ");
    scanf("%d", &answer);
    if (answer == 1) {
        printf("Correct!\\n\\n");
        score++;
    } else {
        printf("Not quite. The answer is ;\\n\\n");
    }

    printf("3) Which type stores a whole number?\\n");
    printf("   1. int\\n   2. text\\n   3. decimal\\n");
    printf("Your answer: ");
    scanf("%d", &answer);
    if (answer == 1) {
        printf("Correct!\\n\\n");
        score++;
    } else {
        printf("Not quite. The answer is int.\\n\\n");
    }

    printf("You got %d out of 3 correct.\\n", score);
    return 0;
}
