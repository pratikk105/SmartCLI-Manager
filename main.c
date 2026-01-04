#include <stdio.h>
#include <unistd.h> // Specific to Unix/Mac systems

int main() {
    char cwd[1024];
    
    printf("🚀 Starting Project 1: Smart CLI Manager\n");
    printf("--------------------------------------\n");

    // Check if we can read the system path
    if (getcwd(cwd, sizeof(cwd)) != NULL) {
        printf("Current Working Directory: %s\n", cwd);
    } else {
        perror("getcwd() error");
        return 1;
    }

    printf("\n✅ System Check: Ready for C Development on M2 Mac!\n");
    return 0;
}