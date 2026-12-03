/*
 * Program: Character Type & Vowel/Consonant Classifier
 * Description: Classifies an input character as an uppercase/lowercase vowel,
 *              consonant, digit, or special symbol using nested conditionals
 *              and switch-case.
 * Concepts: Nested if-else, switch-case, character ranges, ASCII classification.
 */

#include <stdio.h>

int main(void) {
    char ch;

    printf("Enter a single character: ");
    if (scanf(" %c", &ch) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        const char *article = (ch >= 'A' && ch <= 'Z') ? "an Uppercase" : "a Lowercase";

        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("'%c' is %s Vowel.\n", ch, article);
                break;
            default:
                printf("'%c' is %s Consonant.\n", ch, article);
                break;
        }
    } else if (ch >= '0' && ch <= '9') {
        printf("'%c' is a Digit.\n", ch);
    } else {
        printf("'%c' is a Special Character.\n", ch);
    }

    return 0;
}
