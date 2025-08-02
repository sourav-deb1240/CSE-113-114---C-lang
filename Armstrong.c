// #include <stdio.h>

// int main() {
//     int num, originalNumber, digits[10], count = 0;
//     int i, sum = 0;
//     printf("Enter a number: ");
//     scanf("%d", &num);
//     originalNumber = num;
//     while (originalNumber > 0) {
//         digits[count] = originalNumber % 10;
//         originalNumber /= 10;
//         count++;
//     }
//     for (i = 0; i < count; i++) {
//         int power = 1;
//         for (int j = 0; j < count; j++) {
//             power = power * digits[i];
//         }
//         sum = sum + power;
//     }
//     if (sum == num)
//         printf("%d is an Armstrong number.\n", num);
//     else
//         printf("%d is not an Armstrong number.\n", num);
//     return 0;
// }
// #include <stdio.h>

// int main(){
//     int num, originalNumber, digits[10], count = 0;
//     int i, j, sum = 0;
//     printf("Enter a Number : ");
//     scanf("%d", &num);
//     originalNumber = num;
//     while(originalNumber > 0) {
//         originalNumber = originalNumber % 10;
//         originalNumber = originalNumber/ 10;
//         count++;
//     }
//     for(i = 0; i < count; i++){
//         int power = 1;
//         for(j = 0; j < count; j++) {
//             power = power * digits[i];
//         }
//         sum = sum + power;
//     }
//     if (sum == num){
//         printf("%d is an Armstrong number.\n", num);
//     } else {
//         printf("%d is not an Armstrong Number.\n", num);
//     }
//     return 0;
// }
// #include <stdio.h>

// int main(){
//     int num, originalNumber, digits[10], count = 0;
//     int i, j, sum = 0;
//     printf("Enter a number to check for Armstrong :");
//     scanf("%d", &num);
//     originalNumber = num;
//     while(originalNumber > 0) {
//         digits[count] = originalNumber % 10;
//         originalNumber = originalNumber / 10;
//         count++;
//     }
//     for(i = 0; i < count; i++){
//         int power = 1;
//         for(j = 0; j < count; j++){
//             power = power *digits[i];
//         }
//         sum = sum + power;
//     }
//     if(sum == num){
//         printf("%d is an Armstrong.\n", num);
//     } else{
//         printf("%d is not an Armstrong.\n", num);
//     }
//     return 0;
// }
#include <stdio.h>
int is_Armstrong(int num);
int main(){
    int num;
    printf("Enter a value to check for Armstrong : ");
    scanf("%d", &num);
    if(is_Armstrong(num)){
        printf("%d is an Armstrong.\n", num);
    }else {
        printf("%d is not an Armstrong.\n", num);
    }
    return 0;
}
int is_Armstrong(int num){
    int originalNumber = num;
    int count = 0, i, j, sum = 0, digits[10];
    while(originalNumber > 0){
        digits[count] = originalNumber % 10;
        originalNumber /= 10;
        count++;
    }
    for(i = 0; i < count; i++){
        int power = 1;
        for(j = 0; j < count; j++){
            power = power * digits[i];
        }
        sum = sum + power;
    }
    if(sum == num){
        return 1;
    } else{
        return 0;
    }
}