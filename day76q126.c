#include <stdio.h>

int main(void) {
    char filename[256];
    scanf("%255s", filename);
    FILE *fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: file '%s' does not exist\n", filename);
        return 1;
    }
    int ch;
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
    fclose(fp);
    return 0;
}
