#include <stdio.h>

int main(){
    int n, i, num = 1;
    printf("Enter a Number : \n");
    scanf("%d", &n);
    for(i = 2; i <= n/2; i++) {
        if(n % i == 0) { num = 0; break; }
    }
    printf(num ? "Prime Number.\n" : "Not Prime Number.\n");
    return 0;
}