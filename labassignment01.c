#include <stdio.h>
int main() {
    int a, b, c;
    int A[3][3], B[3][2], C[3][2];
    printf("Enter contents of Matrix A (3x3):\n");
    for (a = 1; a <= 3; a++){
        for (b = 1; b <= 3; b++){
            printf("A[%d][%d] :", a, b);
            scanf("%d", &A[a][b]);
        }
    }
    printf("Enter contents of Matrix B (3x2):\n");
    for (a = 1; a <= 3; a++){
        for (b = 1; b <= 2; b++){
            printf("B[%d][%d] :", a, b);            
            scanf("%d", &B[a][b]);
        }
    }   
    for (a = 1; a <= 3; a++){
        for (b = 1; b <= 2; b++){
            C[a][b] = 0;
        }
    }    
    // A: 3x3, B: 3x2 → C: 3x2
    for (a = 1; a <= 3; a++) {
        for (b = 1; b <= 2; b++) {
            for (c = 1; c <= 3; c++) {
                C[a][b] += A[a][c] * B[c][b];
            }
        }
    }
    printf("Result of Matrix Multiplication (C = A * B):\n");
    for (a = 1; a <= 3; a++) {
        for (b = 1; b <= 2; b++){
            printf("%d ", C[a][b]);
        }
        printf("\n");
    }
    return 0;
}

