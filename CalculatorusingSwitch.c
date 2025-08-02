#include <stdio.h>

int main(){
    char op;
    int a, b;
    printf("Enter an operator : \n");
    scanf("%c", &op);
    printf("Enter 2 Numbers : \n");
    scanf("%d %d", &a, &b);
    switch(op) {
        case '+': printf("%d\n", a + b); break;
        case '-': printf("%d\n", a - b); break;
        case '*': printf("%d\n", a * b); break;
        case '/': if(b != 0) printf("%d\n", a / b); break;
        default: printf("Invalid operator\n");
}

    return 0;
}