#include <stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("filename.txt" , "r");
    fprintf(fptr, "Hello World!");
    fclose(fptr);
    return 0;
}