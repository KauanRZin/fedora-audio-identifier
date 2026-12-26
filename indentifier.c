#include <stdio.h>

//corrigindo o ignore
int main() {
    FILE *fp = fopen("/proc/asound/cards", "r");

    printf("Reading /proc/asound/cards:\n");
    if (fp == NULL) {
        perror("Failed to open /proc/asound/cards");
        return 1;
    }
    char buffer[256];
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        fputs(buffer, stdout);
    }
    fclose(fp);
    return 0;
}