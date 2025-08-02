#include <stdio.h>

int main(){
    int i, j, rows, cols;
    scanf("%d %d", &rows, &cols);
    int A[rows][cols], B[rows][cols], Sum[rows][cols];
    for(i = 1; i <= rows; i++){
        for (j = 1; j <= cols; j++){
            scanf("%d", &A[rows][cols]);
        }
    }
    for (i = 1; i <= rows; i++){
        for (j = 1; j <= cols; j++){
            scanf("%d", &B[rows][cols]);
        }
    }
    for (i = 1; i <= rows; i++){
        for (j = 1; j <= cols; j++){
            Sum[rows][cols] = A[i][j] + B[i][j];
        }
    }
    for (i = 1; i <= rows; i++){
        for (j = 1; j <= cols; j++){
            printf("%d", Sum[rows][cols]);
        }
    }
    return 0;
}