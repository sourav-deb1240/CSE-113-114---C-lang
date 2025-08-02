#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);
    //Checking vowel or consonent.
    if (ch == 'a' || ch == 'A') {
        printf("%c is a Vowel.\n", ch);
    } 
    else if (ch == 'e' || ch == 'E') {
        printf("%c is a Vowel.\n", ch);
    } 
    else if (ch == 'i' || ch == 'I') {
        printf("%c is a Vowel.\n", ch);
    } 
    else if (ch == 'o' || ch == 'O') {
        printf("%c is a Vowel.\n", ch);
    } 
    else if (ch == 'u' || ch == 'U') {
        printf("%c is a Vowel.\n", ch);
    } 
    else {
        printf("%c is a Consonent.\n", ch);
    }

    return 0;
}