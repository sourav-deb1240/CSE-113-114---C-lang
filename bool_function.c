#include <stdio.h>
#include<stdbool.h>
bool isPrime(int x) {
    if (x <= 1)
        return false;
    for(int i = 2; i * i <= x; i++){
        if (x % i == 0)
        return false;
    }
    return true;
}
int main(){
    int A;
    printf("Enter a number :");
    scanf("%d", &A);
    if (isPrime(A))
        printf("%d is a Prime Number.\n", A);
    else 
        printf("%d is not a Prime Number.\n", A);
    return 0;
}