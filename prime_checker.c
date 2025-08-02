// // #include <stdio.h>

// // int main() {
// //     int num, i, Prime = 1;
// //     printf("Enter a number: ");
// //     scanf("%d", &num);

// //     if (num < 2) {
// //         Prime = 0;
// //     } else {
// //         for (i = 2; i * i <= num; i++) {
// //             if (num % i == 0) {
// //                 Prime = 0;
// //                 break;
// //             }
// //         }
// //     }
// //     if (Prime)
// //         printf("%d is a prime number.\n", num);
// //     else
// //         printf("%d is not a prime number.\n", num);

// //     return 0;
// // }
// #include <stdio.h>

// int main(){
//     int num, i, Prime = 1;
//     printf("Enter a number : ");
//     scanf("%d", &num);
//     if(num < 2) {
//         Prime = 0;
//     } else {
//         for(i = 2; i * i <= num; i++){
//             if(num % i == 0){
//                 Prime = 0;
//                 break;
//             }
//         }
//     }
//     if(Prime) {
//         printf("%d is a Prime Number.", num);
//     } else {
//         printf("%d is not a Prime Number.", num);
//     }
//     return 0;
// }
#include <stdio.h>
int isPrime(int num);
int main(){
    int num, i, Prime = 1;
    printf("Enter a Number : ");
    scanf("%d", &num);
    if(Prime){
        printf("%d is a Prime Number.", num);
    } else {
        printf("%d is not a Prime Number.", num);
    }
    return 0;
}
int isPrime(int num) {
    int i, Prime = 1;
    if(num < 2){
        Prime = 0;
    } else {
        for(i = 2; i *i <= num; i++){
            if(num % i == 0){
                Prime = 0;
                break;
            }
        }
    }
    if(Prime){
        return 1;
    } else {
        return 0;
    }
}