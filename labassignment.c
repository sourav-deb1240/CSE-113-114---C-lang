#include <stdio.h>

int main(){
    int i, j, rows, cols;
    printf("Enter rows & columns : ");
    scanf("%d %d", &rows, &cols);
    int A[rows][cols], B[rows][cols], sum[rows][cols];
    for(i = 1; i <= rows; i++){
        for(j = 1; j <= cols; j++){
            printf("A[%d][%d] :", i, j);
            scanf("%d", &A[i][j]);
        }
    }
    for(i = 1; i <= rows; i++){
        for(j = 1; j <= cols; j++){
            printf("B[%d][%d] :", i, j);
            scanf("%d", &B[i][j]);
        }
    }
    for(i = 1; i <= rows; i++){
        for(j = 1; j <= cols; j++){
            sum[i][j] = B[i][j] - A[i][j];
        }
    } printf("The Substraction of (B-A) :\n");
    for(i = 1; i <= rows; i++){ 
        for(j = 1; j <= cols; j++){ 
            printf(" %d", sum[i][j]);
        }
        printf("\n");
    }
    for(i = 1; i <= rows; i++){
        for(j = 1; j <= cols; j++){
            sum[i][j] = A[i][j] + B[i][j];
        }
    } printf("The Addition of (A+B) :\n");
    for(i = 1; i <= rows; i++){
        for(j = 1; j <= cols; j++){
            printf(" %d", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}