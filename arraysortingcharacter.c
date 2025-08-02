// character sorting
#include <stdio.h>

int main() {
    char arr[] = {'d', 'a', 'e', 'c', 'b'};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;
    char temp;

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Sorted characters: ");
    for (i = 0; i < n; i++) {
        printf("%c ", arr[i]);
    }

    return 0;
}
// number sorting
#include <stdio.h>

int main(){
    int arr[5] = {5, 2, 9, 6, 10};
    int i, j, temp;
    for(i = 0; i < 5; i++){
        for(j = i + 1; j < 5; j++){
            if(arr[i] > arr[j]){
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Sorted array : ");
    for(i = 0; i < 5; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}