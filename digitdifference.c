// #include <stdio.h>

// int main() {
//     int arr[2];
//     int last1, middle2, diff;

//     printf("Enter 2 numbers:\n");
//     for (int i = 0; i < 2; i++) {
//         scanf("%d", &arr[i]);
//     }

//     last1 = arr[0] % 10;
//     middle2 = arr[1] % 100;

//     diff = last1 - middle2;
//     if (diff < 0) {
//         diff = -diff;
//     }

//     printf("Last digit of %d = %d\n", arr[0], last1);
//     printf("Middle digit of %d = %d\n", arr[1], middle2);
//     printf("Absolute difference between last digits = %d\n", diff);

//     return 0;
// }
#include <stdio.h>

int main() {
    int arr[2];
    int last1, middle2, diff;

    printf("Enter 2 numbers:\n");
    for (int i = 0; i < 2; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 2; i++) {
            last1 = arr[i] % 10;
            middle2 = arr[i] % 10;
    }
    diff = last1 - middle2;
    if (diff == 0) {
        printf("The digits are same.\n");
    } else {
        printf("The digits are not same.\n");
    }

    return 0;
}

