Use switch-case to check whether an input alphabet is a vowel or consonant.
solution:-
#include <stdio.h>
#include <ctype.h>
int main(void)

{

    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    ch = (char)tolower((unsigned char)ch);
    if (ch < 'a' || ch > 'z') {
        printf("Invalid input\n");
        return 0;

    }
    switch (ch) {

        case 'a': case 'e': case 'i': case 'o': case 'u':

            printf("Vowel\n");

            break;

        default:

            printf("Consonant\n");

    }

    return 0;

}
