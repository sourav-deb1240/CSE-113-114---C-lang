#include <stdio.h>

int main(){
    int arr[3], i, num, sum = 0;
    printf("Enter 3 digits : ");
    for(i = 0; i < 3; i++){
        scanf("%d", &arr[i]);
    }
    for(i = 0; i < 3; i++) {
        sum = sum + (arr[i]*arr[i]*arr[i]);
    }
    if(sum == (arr[0]*100+arr[1]*10+arr[2]))
        printf("The entered number is Armstrong Number.\n");
    else 
        printf("The entered number is not Armstrong Number.\n"); 
    return 0;
}