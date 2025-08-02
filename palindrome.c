// // #include <stdio.h>
// // int main() {
// //     int num, temp, digits[10];
// //     int count = 0, i, isPalindrome = 1;
// //     printf("Enter a number: ");
// //     scanf("%d", &num);
// //     temp = num;
// //     while (temp > 0) {
// //         digits[count] = temp % 10;  
// //         temp = temp / 10;           
// //         count++;
// //     }
// //     for (i = 0; i < count / 2; i++) {
// //         if (digits[i] != digits[count - 1 - i]) {
// //             isPalindrome = 0;
// //             break;
// //         }
// //     }
// //     if (isPalindrome) {
// //         printf("%d is a palindrome number.\n", num);
// //     } else {
// //         printf("%d is not a palindrome number.\n", num);
// //     }
// //     return 0;
// // }
// #include <stdio.h>
// int is_palindrome(int a[]);
// int main()
// {
//     int a[5], i;
//     printf("Enter 5 digits:\n");
//     for(i = 0; i < 5; i++)
//     {
//         scanf("%d", &a[i]);
//     }
//     if(is_palindrome(a))
//     {
//         printf("Number is palindrome.\n");
//     }
//     else
//     {
//         printf("Number is not palindrome.\n");
//     }
//     return 0;
// }
// int is_palindrome(int a[])
// {
//     if(a[0] == a[4] && a[1] == a[3])
//         return 1;
//     else
//         return 0;
// }