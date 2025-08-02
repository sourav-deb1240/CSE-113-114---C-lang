#include <stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("filename.txt" , "r");
    fprintf(fptr, "Hello World!");
}