#include <stdio.h>

int main(){
    int i, j;
    int n = 5;
    printf("Alphabet Triangle\n");
    for(i = 0; i < n; i++){
        char ch = 'A';
        for(j = 0; j <= i; j++){
        printf("%c", ch);
        ch ++;
    }
    printf("\n");
    }
    return 0;
}