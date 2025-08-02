#include <stdio.h>

int main(){
    char ch;
    printf("Enter a Uppercase : ");
    scanf("%c", &ch);
    if(ch >= 'A' && ch <= 'Z'){
        ch = ch + 32;
        printf("Lowercase character : %c\n",ch);
    } else {
        printf("The input is not a lowercase character.\n");
    }
    return 0;
}