/*Question 20. Write a C program to check whether an entered character is a vowel or consonant.
  If it is not an alphabet, print “invalid input”.*/
Solution:-
#include <stdio.h>
int main()
{
char ch;
scanf("%c", &ch);
if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
printf("vowel");
} else {
printf("consonant\n");
}
} else {
printf("invalid input");
}
    return 0;
}
