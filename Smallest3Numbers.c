#include <stdio.h>

int main(){
    int a, b, c;
    printf("Enter 3 Numbers : \n");
    scanf("%d%d%d", &a, &b, &c);
    int min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
    printf("Smallest: %d\n", min);
    return 0;
}