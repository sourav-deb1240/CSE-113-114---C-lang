// // #include <stdio.h>

// // int main() {
// //     FILE *fptr;
// //     int num1, num2, sum;

// //     // ফাইল ওপেন
// //     fptr = fopen("input.txt", "r");
// //     if (fptr == NULL) {
// //         printf("Error: Could not open file.\n");
// //         return 1;
// //     }

// //     // ফাইল থেকে দুইটি সংখ্যা পড়া
// //     fscanf(fptr, "%d %d", &num1, &num2);

// //     // ফাইল বন্ধ
// //     fclose(fptr);

// //     // যোগফল হিসাব
// //     sum = num1 + num2;
// //     printf("Sum: %d + %d = %d\n", num1, num2, sum);

// //     return 0;
// // }
// #include <stdio.h>

// int main(){
//     FILE *fptr;
//     fptr = fopen("input.txt", "w");
//     fclose(fptr);
//     return 0;
// }
#include <stdio.h>

int main() {
    FILE *fptr;
    int num1, num2, sum;

    // ফাইল ওপেন
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error: Could not open file.\n");
        return 1;
    }

    // ফাইল থেকে দুইটি সংখ্যা পড়া
    fscanf(fptr, "%d %d", &num1, &num2);

    // ফাইল বন্ধ
    fclose(fptr);

    // যোগফল হিসাব
    sum = num1 + num2;
    printf("Sum: %d + %d = %d\n", num1, num2, sum);

    return 0;
}