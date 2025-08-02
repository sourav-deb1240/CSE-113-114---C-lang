// #include <stdio.h>

// int main(){
//     int num, temp, digits[10];
//     int count = 0, i, isPalindrome = 1;
//     printf("Enter a Number: ");
//     scanf("%d", &num);
//     temp = num;
//     while(temp > 0) {
//         digits[count] = temp % 10;
//         temp = temp / 10;
//         count++;
//     }
//     for(i = 0;i < count / 2; i++) {
//         if(digits[i] != digits[count - 1 - i]) {
//             isPalindrome = 0;
//             break;
//         }
//     }
//     if(isPalindrome){
//         printf("%d is a Palindrome number.",num);
//     } else {
//         printf("%d is not a Palindrome number.", num);
//     }
//     return 0;
// }
// #include <stdio.h>

// int main(){
//     int num, temp, digits[10];
//     int count = 0, i, isPalindrome = 1;
//     printf("Enter a number :");
//     scanf("%d", &num);
//     temp = num;
//     while(temp > 0){
//         digits[count] = temp % 10;
//         temp = temp / 10;
//         count++;
//     }
//     for(i = 0; i < count / 2; i++) {
//         if(digits[i] != digits[count - 1 - i]){
//             isPalindrome = 0;
//             break;
//         }
//     }
//     if(isPalindrome){
//         printf("%d is a Palindrome number.", num);
//     } else {
//         printf("%d is not a Palindrome number.", num);
//     }
//     return 0;
// }
#include <stdio.h>
int is_Palindrome(int num);
int main(){
    int num;
    printf("Enter a number to check for Palindrome number.\n");
    scanf("%d", &num);
    if(is_Palindrome(num)){
        printf("%d is a Palindrome number.\n", num);
    } else{
        printf("%d is not a Palindrome number.\n", num);
    }
    return 0;
}
int is_Palindrome(int num){
    int count = 0, i, digits[10];
    int temp = num;
    while(temp > 0){
        digits[count] = temp % 10;
        temp /= 10;
        count++;
    }
    for(i = 0; i < count / 2; i++){
        if(digits[i] != digits[count - 1 - i]){
            return 0;
        }
    }
    return 1;
}