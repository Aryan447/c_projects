#include<stdio.h>
int main(){
    FILE *ptr;
    ptr = fopen("file2.c", "w");
    fprintf(ptr, "#include<stdio.h");
    fclose(ptr);
    return 0;
}