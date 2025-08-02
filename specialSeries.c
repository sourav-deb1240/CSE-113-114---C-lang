#include <stdio.h>

int main() {
    int n;
    int a = 2, b = 3, next, i;
    printf("Enter the value of terms :");
    scanf("%d", &n);
    printf("%d %d ", a, b);

    for (i = 3; i <= n; i++) {
        next = a * b;
        printf("%d ", next);
        a = b;
        b = next;
    }

    return 0;
}