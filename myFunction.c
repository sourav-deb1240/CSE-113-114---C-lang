#include <stdio.h>

void myFunction() {
    int num, i, temp, digits[10];
    int count = 0, isPalindrome = 1;

    printf("Enter a number to check for Palindrome : ");
    scanf("%d", &num);
    temp = num;

    while(temp > 0) {
        digits[count] = temp % 10;
        temp = temp / 10;
        count++;
    }

    for(i = 0; i < count / 2; i++) {
        if(digits[i] != digits[count - 1 - i]) {
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome) {
        printf("%d is a Palindrome.", num);
    } else {
        printf("%d is not a Palindrome.", num);
    }
}

int main() {
    myFunction();
    return 0;
}
